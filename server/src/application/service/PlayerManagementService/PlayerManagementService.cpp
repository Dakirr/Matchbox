#include "PlayerManagementService.hpp"

float PlayerManagementService::getDistance(const ID& id1, const ID& id2) {
    Player& player1 = playerRepository.getPlayer(id1);
    Player& player2 = playerRepository.getPlayer(id2);
    std::pair<float, float> diff = {player1.getPosition().first - player2.getPosition().first, player1.getPosition().second - player2.getPosition().second};
    std::pair<float, float> squared = {diff.first * diff.first, diff.second * diff.second};
    return sqrt(squared.first + squared.second);
}

bool PlayerManagementService::setRoles() {
    auto IDs = playerRepository.getIDs();
    if (IDs.size() < 3) {
        return false;
    } else {
        std::uniform_int_distribution<> dist(0, IDs.size());
        int spark = dist(gen);
        int medic;
        while ((medic = dist(gen)) == spark);
        playerRepository.getPlayer(IDs[spark]).setRole(PlayerRole::Spark);
        playerRepository.getPlayer(IDs[medic]).setRole(PlayerRole::Medic); 
    }
}

bool PlayerManagementService::killPlayer(const ID& id) {
    Player& player = playerRepository.getPlayer(id);
    if (!player.getIsAlive()) {
        return false;
    }
    player.setIsAlive(false);
    return true;
}

Player& PlayerManagementService::getPlayerInfo(const ID& id) {
    try {
        playerRepository.getPlayer(id);
    } catch (const std::runtime_error& e) {
        throw std::runtime_error("Player not found");
    }
    return playerRepository.getPlayer(id);
}

void PlayerManagementService::movePlayer(const ID& id, const std::pair<float, float>& delta) {
    try {
        playerRepository.getPlayer(id);
    } catch (const std::runtime_error& e) {
        std::cout << "WARNING: Player not found" << std::endl;
        return;
    }
    Player& player = playerRepository.getPlayer(id);
    player.go(delta);
}
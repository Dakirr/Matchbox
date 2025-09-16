#ifndef PLAYERMANAGEMENTSERVICE_H
#define PLAYERMANAGEMENTSERVICE_H
#include "../../../implementation/repository/PlayerRepositoryInMem.cpp"
#include <random>


class PlayerManagementService {
    PlayerRepository& playerRepository;
    std::random_device rd;
    std::mt19937 gen;

    public:
    PlayerManagementService(PlayerRepositoryInMem playerRepository = PlayerRepositoryInMem()) :
        gen(rd()), 
        playerRepository(playerRepository) {};

    bool add(const ID& id) {
        return playerRepository.addPlayer(id);
    }

    bool remove(const ID& id) {
        return playerRepository.removePlayer(id);
    }

    Player& getPlayerInfo(const ID& id);

    bool killPlayer(const ID& id);

    bool setRoles();

    void movePlayer(const ID& id, const std::pair<float, float>& delta);

    float getDistance(const ID& id1, const ID& id2);

};

#endif
#include "../../domain/repository/PlayerRepository.hpp"
#include <vector>
#include <map>

class PlayerRepositoryInMem: public PlayerRepository {
    private:
    std::map<ID, Player> players;

    public:
    bool addPlayer(const ID& id) override {
        players[id] = Player();
        return true;
    }

    bool removePlayer(const ID& id) override {
        return players.erase(id) > 0;
    }

    Player& getPlayer(const ID& id) override {
        if (players.find(id) == players.end()) {
            throw std::runtime_error("Player not found");
        }
        return players.at(id);
    }

    std::vector<ID> getIDs() override {
        std::vector<ID> ids;
        for (auto pair : players) {
            ids.push_back(pair.first);
        }
        return ids;
    };
};
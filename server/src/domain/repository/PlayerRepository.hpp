#ifndef PLAYERREPOSITORY_H
#define PLAYERREPOSITORY_H

#include "../entity/Player/Player.hpp"
#include "../value_object/ID.hpp"
#include <vector>

class PlayerRepository {
    public:
    virtual ~PlayerRepository() = default;
    virtual bool addPlayer(const ID& id) = 0;
    virtual bool removePlayer(const ID& id) = 0;
    virtual Player& getPlayer(const ID& id) = 0;
    virtual std::vector<ID> getIDs() = 0;
};

#endif
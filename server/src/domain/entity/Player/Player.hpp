#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include "../../value_object/ID.hpp"

enum class PlayerRole {
    Match,
    Medic,
    Spark
};


class Player {
    std::pair<float, float> position;
    PlayerRole role;
    bool isAlive = true;
    
    public:
    Player(PlayerRole role = PlayerRole::Match);
    
    void setRole(const PlayerRole& role);
    void setPosition(const std::pair<float, float>& position);
    void setIsAlive(const bool& status);

    PlayerRole getRole();
    std::pair<float, float> getPosition();
    bool getIsAlive();

    void go(const std::pair<float, float>& delta);


};
#endif
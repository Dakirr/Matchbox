#include "Player.hpp"

Player::Player(PlayerRole role): position({0,0}), role(role), isAlive(true) {};

void Player::go(const std::pair<float, float>& delta) {
    this->position = {this->position.first + delta.first, this->position.second + delta.second};
};

void Player::setRole(const PlayerRole& role) {
    this->role = role;
};

void Player::setPosition(const std::pair<float, float>& position) {
    this->position = position;
};

void Player::setIsAlive(const bool& status) {
    this->isAlive = status;
};

PlayerRole Player::getRole() {
    return this->role;
};

std::pair<float, float> Player::getPosition() {
    return this->position;
};

bool Player::getIsAlive() {
    return this->isAlive;
};
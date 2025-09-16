#ifndef MOVEMENTSERVICE_H
#define MOVEMENTSERVICE_H
#include "../event/MoveEvent.hpp"
#include <utility>

class MovementService {
    public:
    MovementService() {};
    
    MoveEvent move (ID playerID, std::pair<float, float> delta) {
        return MoveEvent(playerID, delta);
    };
};

#endif
#ifndef MOVEEVENT_H
#define MOVEEVENT_H
#include "Event.hpp"
#include <utility>

class MoveEvent: public Event {
    protected:
    ID playerID;
    std::pair<float, float> delta;
    public:
    MoveEvent(ID playerID, std::pair<float, float> delta): Event(), playerID(playerID), delta(delta) {}; 

    ID getPlayerID() {
        return this->playerID;
    }

    std::pair<float, float> getDelta() {
        return this->delta;
    }
};

#endif
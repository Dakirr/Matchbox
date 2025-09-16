#ifndef HEALEVENT_H
#define HEALEVENT_H
#include "Event.hpp"

class HealEvent: public Event {
    protected:
    ID healerID;
    ID victimID;
    public:
    HealEvent(ID healerID, ID victimID): Event(), healerID(healerID), victimID(victimID) {}; 

    ID getHealerID() {
        return this->healerID;
    }

    ID getVictimID() {
        return this->victimID;
    }
};

#endif
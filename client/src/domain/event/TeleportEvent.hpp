#ifndef TELEPORTEVENT_H
#define TELEPORTEVENT_H
#include "Event.hpp"

class TeleportEvent: public Event {
    protected:
    ID killerID;
    ID victimID;
    public:
    TeleportEvent(ID killerID, ID victimID): Event(), killerID(killerID), victimID(victimID) {}; 

    ID getKillerID() {
        return this->killerID;
    }

    ID getVictimID() {
        return this->victimID;
    }
};

#endif
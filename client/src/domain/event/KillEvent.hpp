#ifndef KILLEVENT_H
#define KILLEVENT_H
#include "Event.hpp"

class KillEvent: public Event {
    protected:
    ID killerID;
    ID victimID;
    public:
    KillEvent(ID killerID, ID victimID): Event(), killerID(killerID), victimID(victimID) {}; 

    ID getKillerID() {
        return this->killerID;
    }

    ID getVictimID() {
        return this->victimID;
    }
};

#endif
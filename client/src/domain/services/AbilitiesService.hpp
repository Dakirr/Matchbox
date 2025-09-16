#ifndef ABILITIESSERVICE_H
#define ABILITIESSERVICE_H
#include "../event/KillEvent.hpp"
#include "../event/HealEvent.hpp"
#include "../event/TeleportEvent.hpp"

class AbilitiesService {
    public:
    AbilitiesService() {};
    
    KillEvent kill (ID killerID, ID victimID) {
        return KillEvent(killerID, victimID);
    };
    
    HealEvent heal (ID healerID, ID victimID) {
        return HealEvent(healerID, victimID);
    };

    TeleportEvent teleport (ID killerID, ID victimID) {
        return TeleportEvent(killerID, victimID);
    };
};

#endif
#include "../../domain/services/SerializationService.hpp"

class SerializationServiceBoost: public SerializationService {
    public:
    SerializationServiceBoost() = default;
    ~SerializationServiceBoost() = default;

    template<class Archive>
    void serialize(Archive& archive, HealEvent& E, const unsigned int version) {
        archive & "HealEvent";
        archive & E.healerID;
        archive & E.victimID;
    }

    template<class Archive>
    void serialize(Archive& archive, KillEvent& E, const unsigned int version) {
        archive & "KillEvent";
        archive & E.killerID;
        archive & E.victimID;
    }

    template<class Archive>
    void serialize(Archive& archive, MoveEvent& E, const unsigned int version) {
        archive & "MoveEvent";
        archive & E.playerID;
        archive & E.delta.first;
        archive & E.delta.second;
    }

    template<class Archive>
    void serialize(Archive& archive, SpeechEvent& E, const unsigned int version) {
        archive & "SpeechEvent";
        archive & E.playerID;
        archive & E.message;
    }

    template<class Archive>
    void serialize(Archive& archive, TeleportEvent& E, const unsigned int version) {
        archive & "TeleportEvent";
        archive & E.killerID;
        archive & E.victimID;
    }
};
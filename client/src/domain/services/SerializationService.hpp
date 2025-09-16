#ifndef SERIALIZATIONSERVICE_H
#define SERIALIZATIONSERVICE_H
#include <boost/archive/text_oarchive.hpp>
#include <boost/archive/text_iarchive.hpp>

#include "../event/HealEvent.hpp"
#include "../event/KillEvent.hpp"
#include "../event/MoveEvent.hpp"
#include "../event/SpeechEvent.hpp"
#include "../event/TeleportEvent.hpp"


class SerializationService {
    public:
    SerializationService() = default;
    ~SerializationService() = default;

    template<class Archive>
    void serialize(Archive& archive, HealEvent& E, const unsigned int version);

    template<class Archive>
    void serialize(Archive& archive, KillEvent& E, const unsigned int version);

    template<class Archive>
    void serialize(Archive& archive, MoveEvent& E, const unsigned int version);

    template<class Archive>
    void serialize(Archive& archive, SpeechEvent& E, const unsigned int version);

    template<class Archive>
    void serialize(Archive& archive, TeleportEvent& E, const unsigned int version);

};

#endif

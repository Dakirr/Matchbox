#ifndef SPEECHSERVICE_H
#define SPEECHSERVICE_H
#include "../event/SpeechEvent.hpp"
class SpeechService () {
    public:
    SpeechService() {};

    SpeechEvent speak(ID playerID, std::string message) {
        return SpeechEvent(playerID, message);
    };
}

#endif
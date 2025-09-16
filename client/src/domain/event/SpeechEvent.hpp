#ifndef SPEECHEVENT_H
#define SPEECHEVENT_H
#include "Event.hpp"
#include <string>

class SpeechEvent: public Event {
    protected:
    ID playerID;
    std::string text;
    public:
    SpeechEvent(ID playerID, std::string text): Event(), playerID(playerID), text(text) {}; 
    ID getPlayerID() const { return playerID; }
    std::string getText() const { return text; }
};

#endif
#ifndef EVENT_H
#define EVENT_H
#include <ctime>
#include "../value_object/ID.hpp"

class Event {
    protected:
    time_t timestamp;
    
    Event() {
        this->timestamp = -1;
    }

    public:
    void set_timestamp(time_t timestamp) {
        this->timestamp = timestamp;
    };

    time_t get_timestamp() {
        return this->timestamp;
    };
};


#endif
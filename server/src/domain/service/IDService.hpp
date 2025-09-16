#ifndef IDSERVICE_H
#define IDSERVICE_H
#include "../value_object/ID.hpp"
class IDService {
    ID currentID;
    public:

    IDService(): currentID(0) {};

    ID get() {
        return currentID++;
    }
};
#endif
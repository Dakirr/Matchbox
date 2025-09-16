#ifndef GRAPHICSOBJECTREPOSITORY_H
#define GRAPHICSOBJECTREPOSITORY_H
#include "../value_object/GraphicsObject.hpp"
#include "../value_object/ID.hpp"
#include <vector>

class GraphicsObjectRepository {
    public:
    virtual ~GraphicsObjectRepository() = default;
    virtual ID add(GraphicsObject obj) = 0;
    virtual bool remove(const ID& id) = 0;
    virtual GraphicsObject& get(const ID& id) = 0;
    virtual std::vector<ID> getIDs() = 0;
    virtual bool move(const ID& id, const std::pair<float, float>& delta) = 0;
    virtual bool rotate(const ID& id, float angle) = 0;
    virtual bool scale(const ID& id, float factor) = 0;
};

#endif
#include "../../domain/repository/GraphicsObjectRepository.hpp"
#include <vector>
#include <map>
#include <stdexcept>

class GraphicsObjectRepositoryInMem: public GraphicsObjectRepository {
    private:
    std::map<ID, GraphicsObject> GraphicsObjects;

    public:
    ID add(GraphicsObject obj) override {
        GraphicsObjects[obj.getID()] = obj;
        return obj.getID();
    };

    bool remove(const ID& id) {
        return GraphicsObjects.erase(id) > 0;
    };

    GraphicsObject& get(const ID& id) {
        if (GraphicsObjects.find(id) == GraphicsObjects.end()) {
            throw std::runtime_error("GraphicsObject not found");
        }
        return GraphicsObjects.at(id);
    };

    std::vector<ID> getIDs() {
        std::vector<ID> ids;
        for (auto pair : GraphicsObjects) {
            ids.push_back(pair.first);
        }
        return ids;
    };

    bool move(const ID& id, const std::pair<float, float>& delta) {
        if (GraphicsObjects.find(id) == GraphicsObjects.end()) {
            return false;
        }
        auto pos = GraphicsObjects.at(id).getPosition();
        GraphicsObjects.at(id).setPosition(pos.first + delta.first, pos.second + delta.second);
        return true;
    };

    bool rotate(const ID& id, float angle) {
        if (GraphicsObjects.find(id) == GraphicsObjects.end()) {
            return false;
        }
        auto rot = GraphicsObjects.at(id).getRotation();
        GraphicsObjects.at(id).setRotation(rot + angle);
        return true;
    };

    virtual bool scale(const ID& id, float factor) {
        
    };
};
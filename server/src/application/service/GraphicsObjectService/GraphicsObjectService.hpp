#ifndef GRAPHICSOBJECTSERVICE_H
#define GRAPHICSOBJECTSERVICE_H
#include "../../../implementation/repository/GraphicsObjectRepositoryInMem.cpp"

class GraphicsObjectService {
    GraphicsObjectRepository& graphicsObjectRepository;
    public:
    GraphicsObjectService(GraphicsObjectRepositoryInMem gori = GraphicsObjectRepositoryInMem()): graphicsObjectRepository(gori) {};
    
    void add(const std::string& path, ID id, CollisionType collisionType = CollisionType::None, std::pair<float, float> position = {0,0}, float scale = 1.0f, float rotation = 0.0f) {
        graphicsObjectRepository.add(GraphicsObject(path, id, collisionType, position, scale, rotation));
    };
    
    bool remove(const ID& id) {
        return graphicsObjectRepository.remove(id);
    };

    GraphicsObject& get(const ID& id);

    std::vector<ID> getIDs();

    bool move(const ID& id, const std::pair<float, float>& delta) {
        return graphicsObjectRepository.move(id, delta);
    };
    bool rotate(const ID& id, float angle) {
        return graphicsObjectRepository.rotate(id, angle);
    };
    bool scale(const ID& id, float factor) {
        return graphicsObjectRepository.scale(id, factor);
    };
};

#endif
#ifndef GRAPHICS_SERVICE_HPP
#define GRAPHICS_SERVICE_HPP
#include "../../domain/value_object/GraphicsObject/GraphicsObject.hpp"
#include "raylib.h"
#include <string>
#include <vector>
#include <map>
class GraphicsService {
    std::map<std::string, Texture2D> textures;
    std::map<ID, GraphicsObject> objects;
    public:
    GraphicsService(): textures(), objects() {};
    void addObject(const GraphicsObject& obj);
    void removeObject(ID id);
    void render();
};

#endif
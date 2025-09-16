#ifndef GRAPHICSOBJECT_H
#define GRAPHICSOBJECT_H

#include "ID.hpp"
#include <string>

#define PLAYER_SPRITE_PATH "res/player.png"
#define WALL_SPRITE_PATH "res/wall.png"

enum class CollisionType {
    None,
    Square,
    Circle,
};

class GraphicsObject {
    std::string path;
    CollisionType type;
    std::pair<float, float> position;
    ID id; 
    float scale;
    float rotation;

    public:
    GraphicsObject() = default;
    GraphicsObject(const std::string& path, ID id, CollisionType collisionType = CollisionType::None, std::pair<float, float> position = {0,0}, float scale = 1.0f, float rotation = 0.0f)
        : path(path), type(collisionType), id(id), position(position), scale(scale), rotation(rotation) {}
    std::string getPath() { return path; }
    void setPath(const std::string& p) { path = p;}
    ID getID() { return id; }
    void setID(const ID& newId) { id = newId; }
    float getScale() { return scale; }
    void setScale(float s) { scale = s; }
    float getRotation() { return rotation; }
    void setRotation(float r) { rotation = r; }
    std::pair<float, float> getPosition() { return position; }
    void setPosition(float x, float y) { position = {x, y}; }
    void setPosition(const std::pair<float, float>& pos) { position = pos; }
};

#endif
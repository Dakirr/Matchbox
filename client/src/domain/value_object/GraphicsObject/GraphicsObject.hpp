#ifndef GRAPHICSOBJECT_H
#define GRAPHICSOBJECT_H

#include "../../value_object/ID.hpp"
#include <string>

class GraphicsObject {
    std::string path;
    std::pair<float, float> position;
    ID id; 
    float scale;
    float rotation;

    public:
    GraphicsObject() = default;
    GraphicsObject(const std::string& path, ID id, std::pair<float, float> position, float scale = 1.0f, float rotation = 0.0f)
        : path(path), id(id), position(position), scale(scale), rotation(rotation) {}
    std::string getPath() const { return path; }
    ID getID() const { return id; }
    float getScale() const { return scale; }
    void setScale(float s) { scale = s; }
    float getRotation() const { return rotation; }
    void setRotation(float r) { rotation = r; }
    std::pair<float, float> getPosition() const { return position; }
    void setPosition(float x, float y) { position = {x, y}; }
};

#endif
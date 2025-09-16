#include "raylib.h"
#include "GraphicsService.hpp"
#include <iostream>


void GraphicsService::addObject(const GraphicsObject& obj) {
    if (this->objects.find(obj.getID()) != this->objects.end()) {
        return;
    } else {
        this->objects[obj.getID()] = obj;
    }
    if (this->textures.find(obj.getPath()) == this->textures.end()) {
        Texture2D texture = LoadTexture(("../res/" + obj.getPath()).c_str());
        this->textures[obj.getPath()] = texture;
    }
}



void GraphicsService::render() {
    for (int i = 0; i < this->objects.size(); i++) {
        const GraphicsObject& obj = this->objects[i];
        std::pair<float, float> pos = obj.getPosition();
        DrawTextureEx(this->textures[this->objects[i].getPath()], Vector2{this->objects[i].getPosition().first, this->objects[i].getPosition().second}, this->objects[i].getRotation(), this->objects[i].getScale(), WHITE);
    }
}

void GraphicsService::removeObject(ID id) {
    this->objects.erase(id);
}
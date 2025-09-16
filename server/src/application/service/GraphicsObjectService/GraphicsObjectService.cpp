#include "GraphicsObjectService.hpp"

GraphicsObject& GraphicsObjectService::get(const ID& id) {
    try {
        return graphicsObjectRepository.get(id);
    } catch (const std::out_of_range& e) {
        throw std::runtime_error("GraphicsObject with ID " + std::to_string(id) + " not found.");
    }
};
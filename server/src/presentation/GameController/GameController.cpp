#include "GameController.hpp"

ID GameController::addPlayer() {
    ID playerID = playerManagementService.add(idService.get());
    ID goID = idService.get();
    graphicsObjectService.add(PLAYER_SPRITE_PATH, goID, CollisionType::Circle);
    return playerID;
};

bool GameController::removePlayer(ID id) {
    return playerManagementService.remove(id) && graphicsObjectService.remove(player2GO[id]);
};

bool GameController::startGame() {
    playerManagementService.setRoles();
    return true;
};

bool GameController::handleEvent(Event event) {
    
};
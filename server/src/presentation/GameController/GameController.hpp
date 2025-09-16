#ifndef GAMECONTROLLER_H
#define GAMECONTROLLER_H
#include <map>
#include "../../domain/entity/Player/Player.hpp"
#include "../../domain/value_object/ID.hpp"
#include "../../domain/event/Event.hpp"
#include "../../application/service/PlayerManagementService/PlayerManagementService.hpp"
#include "../../application/service/GraphicsObjectService/GraphicsObjectService.hpp"
#include "../../domain/service/IDService.hpp"
#include "../../application/service/ConnectionService/ConnectionService.hpp"

class GameController {
    PlayerManagementService playerManagementService;
    GraphicsObjectService graphicsObjectService;
    ConnectionService connectionService;
    IDService idService;
    std::map<ID, ID> player2GO; 

    // ClientServerConnectionService connectionService;
    // EventHandlerService eventHandlerService; 
    

    public:
    GameController(): 
        playerManagementService(PlayerManagementService()), 
        graphicsObjectService(GraphicsObjectService()), 
        idService(IDService()),
        connectionService(ConnectionService())
    {};
    
    ID addPlayer();
    bool removePlayer(ID id);
    bool startGame();
    bool handleEvent(Event event);
};


#endif
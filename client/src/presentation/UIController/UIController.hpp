#ifndef UICONTROLLER_H
#define UICONTROLLER_H
#include "../../infrastructure/GraphicsService/GraphicsService.hpp"
#include "../../infrastructure/KeyRegService/KeyRegService.hpp"
#include "../../infrastructure/SerializationService/SerializationServiceBoost.cpp"
// #include "../../infrastructure/ClientServerConnectionService/ClientServerConnectionService.hpp"
enum class GameState {
    MainMenu,
    SettingsMenu,
    LobbyMenu,
    GameStartMenu,
    InGame,
    Voting,
    TextMode,
    Paused,
    Slain,
    Spectating,
    Results
};

class UIController {
    ID playerID;
    GameState currentState;
    GraphicsService graphicsService;
    KeyRegService keyRegService;
    SerializationService serializationService;
    // ClientServerConnectionService connectionService;

    std::string getTextInput(size_t tickNumber);

    public:
    UIController(): graphicsService(), keyRegService(), serializationService(SerializationServiceBoost()) {};
    
    GameState getCurrentState() const { return currentState; }
    void setCurrentState(GameState state) { currentState = state; }
    
    void connect();
    void drawUI();
    void handleInput(size_t tickNumber);
    void update();

    template<typename EventType>
    void serialize(EventType E) {
        serializationService.serialize(boost::archive::text_oarchive(std::cout), E, 0);
    };
};

#endif
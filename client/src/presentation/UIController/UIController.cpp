#include "UIController.hpp"

const int FRAME_INPUT_DELTA = 10;

std::string UIController::getTextInput(size_t tickNumber) {
    static std::string inputText;
    static std::map<int, size_t> last_pressed; 
    std::set<int> pressed = this->keyRegService.getRegisteredKeys();

    // std::cout << "Pressed keys: ";
    // for (int it: pressed) {
    //     std::cout << it << " ";
    // }
    // std::cout << std::endl;

    bool is_shifted = false;
    // std::cout << "input = " << inputText << " on tick" << tickNumber << std::endl;
    if (pressed.find(KEY_LEFT_SHIFT) != pressed.end() || pressed.find(KEY_RIGHT_SHIFT) != pressed.end()) {
        pressed.erase(KEY_LEFT_SHIFT);
        pressed.erase(KEY_RIGHT_SHIFT);
        is_shifted = true; 
    }
    for (int key : pressed) {
        if (last_pressed.find(key) != last_pressed.end()) {
            if (last_pressed[key] + FRAME_INPUT_DELTA < tickNumber) last_pressed[key] = tickNumber;
            else continue;
        } else {
            last_pressed[key] = tickNumber;
        }
        // std::cout << "Key " << key << " pressed" << std::endl;

        if (key == KEY_BACKSPACE) {
            if (!inputText.empty()) inputText.pop_back();
        } else if (key == KEY_ENTER) {
            std::string result = inputText;
            inputText.clear();
            return result;
        } else if (key == KEY_ESCAPE or key == KEY_TAB) {
            inputText.clear();
            return "";
        } else if (key <= KEY_Z && KEY_A <= key) {
            char c = (is_shifted ? 'A' : 'a') + (key - KEY_A);
            // std::cout << "Character: " << c << std::endl;
            inputText += c;
        } else {
            switch (key) {
                case KEY_SPACE: inputText.push_back(' '); break;
                case KEY_COMMA: inputText.push_back(is_shifted ? '<' : ','); break;
                case KEY_PERIOD: inputText.push_back(is_shifted ? '>' : '.'); break;
                case KEY_APOSTROPHE: inputText.push_back(is_shifted ? '"' : '\''); break;
                case KEY_SEMICOLON: inputText.push_back(is_shifted ? ':' : ';'); break;
                case KEY_SLASH: inputText.push_back(is_shifted ? '?' : '/'); break;
                case KEY_BACKSLASH: inputText.push_back(is_shifted ? '|' : '\\'); break;
                case KEY_MINUS: inputText.push_back(is_shifted ? '_' : '-'); break;
                case KEY_EQUAL: inputText.push_back(is_shifted ? '+' : '='); break;
                case KEY_LEFT_BRACKET: inputText.push_back(is_shifted ? '{' : '['); break;
                case KEY_RIGHT_BRACKET: inputText.push_back(is_shifted ? '}' : ']'); break;
                case KEY_GRAVE: inputText.push_back(is_shifted ? '~' : '`'); break;
                case KEY_ZERO: inputText.push_back(is_shifted ? ')' : '0'); break;
                case KEY_ONE: inputText.push_back(is_shifted ? '!' : '1'); break;
                case KEY_TWO: inputText.push_back(is_shifted ? '@' :  '2'); break;
                case KEY_THREE: inputText.push_back(is_shifted ? '#' : '3'); break;
                case KEY_FOUR: inputText.push_back(is_shifted ? '$' : '4'); break;
                case KEY_FIVE: inputText.push_back(is_shifted ? '%' : '5'); break;
                case KEY_SIX: inputText.push_back(is_shifted ? '^' : '6'); break;
                case KEY_SEVEN: inputText.push_back(is_shifted ? '&' : '7'); break;
                case KEY_EIGHT: inputText.push_back(is_shifted ? '*' : '8'); break;
                case KEY_NINE: inputText.push_back(is_shifted ? '(' : '9'); break;
                default: continue;
            }
        }
        // std::cout << "Current input: " << inputText << std::endl;
        
    }
    return "";
};

void UIController::handleInput(size_t tickNumber) {
    if (this->currentState == GameState::TextMode) {
        std::string submitted = this->getTextInput(tickNumber);
        if (!submitted.empty()) {
            std::cout << "Submitted text: " << submitted << std::endl;
            // send to server
            // this->connectionService.sendEvent(SpeechEvent(this->connectionService.getPlayerID(), submitted));
        }
    }
}
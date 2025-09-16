#ifndef KEYREGSERVICE_H
#define KEYREGSERVICE_H
#include <string>
#include <vector>
#include "raylib.h"
#include <iostream>
#include <set>

class KeyRegService {
    public:
    KeyRegService() {};
    std::set<int> getRegisteredKeys() {
        std::set<int> pressedKeys;
        
        for (int i = 1; i < 600; i++) {
            if (IsKeyDown(i)) {
                pressedKeys.insert(i);
            }
        }


        // std::cout << "Pressed keys: {";
        // for (int key : pressedKeys) {
        //     std::cout << key << " ";
        // }
        // std::cout << "}" << std::endl;
        return pressedKeys;
    };
};

#endif
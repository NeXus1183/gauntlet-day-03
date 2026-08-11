#pragma once
#include <string>
#include "Entity.hpp"

class Player : public Entity {
public:
    explicit Player(std::string name);
    ~Player();   
    std::string describe() const override;      
};

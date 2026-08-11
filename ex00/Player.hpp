#pragma once
#include <string>
#include "Entity.hpp"

class Player : public Entity {
public:
    explicit Player(std::string name) : Entity(std::move(name)){}
    std::string describe() const override;      
};

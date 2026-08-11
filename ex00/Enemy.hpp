#pragma once
#include <string>
#include "Entity.hpp"

class Enemy : public Entity {
public:
    Enemy(std::string name, int hp) : Entity(std::move(name)), m_hp(hp) {}     
    std::string describe() const override;     
private:
    int m_hp;
};
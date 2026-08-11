#pragma once
#include <string>
#include <initializer_list>
#include "Entity.hpp"
#include "Inventory.hpp"

class Enemy : public Entity {
public:
    Enemy(std::string name, int hp, std::initializer_list<std::string> loot);
    ~Enemy();                          // implicitly virtual (base dtor is virtual)
    std::string describe() const override;
private:
    int m_hp;
    Inventory m_bag;   // built after the Entity base, destroyed before it
};
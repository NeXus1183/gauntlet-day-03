#include <iostream>
#include "Player.hpp"

Player::Player(std::string name) : Entity(std::move(name))
{
   std::cout << "+ Player" << " " << m_name << std::endl; 
}

Player::~Player()
{
   std::cout << "- Player" << " " << m_name << std::endl; 
}

std::string Player::describe() const 
{
    return "Player " + m_name;
}
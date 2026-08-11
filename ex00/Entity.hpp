#pragma once
#include <string>

class Entity 
{
public:
    explicit Entity(std::string name) : m_name(std::move(name)) {}
    virtual std::string describe() const= 0;   
    virtual ~Entity() = default;     
    std::string m_name;                      
protected:
};
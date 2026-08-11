#include <iostream>
#include <string>
#include <initializer_list>
#include <algorithm>
#include "Inventory.hpp"

Inventory::Inventory(const std::string& owner, std::initializer_list<std::string> items)
{
    m_owner = owner;
    m_count = items.size();
    m_items = new std::string[m_count];
    for (int i= 0; i < m_count; i++;)
    {
        m_items[i] = items;
    }
    std::cout << "+ Inventory" << " " << m_owner << " " << "(" << m_items << ")" << std::endl; 
}

Inventory::~Inventory()
{
    std::cout << "- Inventory" << " " << m_owner << " " << "(" << m_items << ")" << std::endl; 
    delete[] m_items;
}

#include <iostream>
#include <string>
#include <initializer_list>
#include <algorithm>
#include "Inventory.hpp"

Inventory::Inventory(const std::string& owner, std::initializer_list<std::string> items) 
: m_owner(owner), m_count(items.size()), m_items(new std::string[m_count])
{
    std::size_t j = 0;
    for (const std::string& i : items) 
    {
        m_items[j] = i;
        j++;
    }
    std::cout << "+ Inventory " << m_owner << "(" ;
    for (std::size_t i = 0; i < m_count; i++)
    {
        std::cout << m_items[i];
        if (i < m_count - 1)
        {
            std::cout << ",";
        }
    }
    std::cout << ")" << std::endl;
}



Inventory::~Inventory()
{
    std::cout << "+ Inventory " << m_owner << "(" ;
    for (std::size_t i = 0; i < m_count; i++)
    {
        std::cout << m_items[i];
        if (i < m_count - 1)
        {
            std::cout << ",";
        }
    }
    std::cout << ")" << std::endl;
    delete[] m_items;
}

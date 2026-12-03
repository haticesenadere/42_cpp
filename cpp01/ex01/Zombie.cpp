#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie()
{
    std::cout << _name << " Hello, food!" << std::endl;
}

Zombie::~Zombie()
{
    std::cout << _name << " is dead... again." << std::endl;
}

void Zombie::announce()
{
    std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(std::string name)
{
    _name = name;
}
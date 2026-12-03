
#include <iostream>
#include "Zombie.hpp"

Zombie::Zombie(std::string name) : _name(name)
{
    std::cout << _name << " Hello, food!" << std::endl; 
}

Zombie::~Zombie()
{
    std::cout << _name << " is dead... again." << std::endl;
}

void Zombie::announce(void){
    std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl; 
}
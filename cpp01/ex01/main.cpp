#include "Zombie.hpp"
#include <iostream>


int main()
{

    int N = 42;

    Zombie* horde = zombieHorde(N, "Takırdayan");

    if (horde == NULL)
        return 1;

    for (int i = 0; i < N; i++)
    {
        horde[i].announce();
    }
    delete[] horde;
    return 0;

}
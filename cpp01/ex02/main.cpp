#include <iostream>

int main()
{
    std::string brainstr = "HI THIS IS BRAIN";
    std::string *stringPTR = &brainstr;
    std::string &stringREF = brainstr;


    std::cout << &brainstr << std::endl;
    std::cout << stringPTR << std::endl;
    std::cout << &stringREF << std::endl;

    std::cout << " Brain değişkeni :" << brainstr << std::endl;
    std::cout << " stringPTR değişkeni:" << *stringPTR << std::endl;
    std::cout << " stringREF değişkeni :" << stringREF << std::endl;

    return 0;
}

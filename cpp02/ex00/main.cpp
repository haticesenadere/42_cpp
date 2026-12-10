#include "Fixed.hpp"


int main()
{
    Fixed a;
    a.setRawBits(384);
    
    Fixed b(a);

    Fixed c;

    c = b;

    b.setRawBits(512);

    std::cout << "a: " << a.getRawBits() << std::endl;
    std::cout << "b: " << b.getRawBits() << std::endl;
    std::cout << "c: " << c.getRawBits() << std::endl;

    return (0);
}
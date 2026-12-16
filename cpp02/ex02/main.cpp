#include <iostream>
#include "Fixed.hpp"

void subjectTest(void)
{
    std::cout << "\n===== SUBJECT TEST =====\n";

    Fixed a;
    Fixed const b(Fixed(5.05f) * Fixed(2));

    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << Fixed::max(a, b) << std::endl;
}

void comparisonTest(void)
{
    std::cout << "\n===== COMPARISON OPERATORS =====\n";

    Fixed a(10);
    Fixed b(5);

    std::cout << std::boolalpha;

    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "a > b  : " << (a > b) << std::endl;
    std::cout << "a < b  : " << (a < b) << std::endl;
    std::cout << "a >= b : " << (a >= b) << std::endl;
    std::cout << "a <= b : " << (a <= b) << std::endl;
    std::cout << "a == b : " << (a == b) << std::endl;
    std::cout << "a != b : " << (a != b) << std::endl;
    std::cout << "a == a : " << (a == a) << std::endl;
}

void arithmeticTest(void)
{
    std::cout << "\n===== ARITHMETIC OPERATORS =====\n";

    Fixed a(10);
    Fixed b(4);

    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "a + b : " << a + b << std::endl;
    std::cout << "a - b : " << a - b << std::endl;
    std::cout << "a * b : " << a * b << std::endl;
    std::cout << "a / b : " << a / b << std::endl;
}

void incrementTest(void)
{
    std::cout << "\n===== INCREMENT & DECREMENT =====\n";

    Fixed a;

    std::cout << "Initial : " << a << std::endl;
    std::cout << "++a     : " << ++a << std::endl;
    std::cout << "a++     : " << a++ << std::endl;
    std::cout << "a       : " << a << std::endl;
    std::cout << "--a     : " << --a << std::endl;
    std::cout << "a--     : " << a-- << std::endl;
    std::cout << "a       : " << a << std::endl;
}

void minMaxTest(void)
{
    std::cout << "\n===== MIN & MAX =====\n";

    Fixed a(10);
    Fixed b(5);

    std::cout << "Min : " << Fixed::min(a, b) << std::endl;
    std::cout << "Max : " << Fixed::max(a, b) << std::endl;

    const Fixed c(-3.5f);
    const Fixed d(2.5f);

    std::cout << "Const Min : " << Fixed::min(c, d) << std::endl;
    std::cout << "Const Max : " << Fixed::max(c, d) << std::endl;
}

int main(void)
{
    subjectTest();
    comparisonTest();
    arithmeticTest();
    incrementTest();
    minMaxTest();

    return (0);
}
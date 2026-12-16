#include "Fixed.hpp"
#include <iostream>
#include <cmath>

Fixed::Fixed() : _rawBits(0)
{
    std::cout << "Default constructor called" << std::endl;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called"
              << std::endl;

    return (_rawBits);
}

void Fixed::setRawBits(int const raw)
{
    this->_rawBits = raw;
}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy constructor called" << std::endl;
    this->_rawBits = other._rawBits;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assigment operator called"
              << std::endl;
    if (this != &other)
    {
        this->_rawBits = other._rawBits;
    }
    return (*this);
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const int value)
{
    std::cout << "Int constructor called"
              << std::endl;

    const int scale = 1 << _fractionalBits;
    const int raw = value * scale;
    this->_rawBits = raw;
}

Fixed::Fixed(const float value)
{
    std::cout << "Float constructor called"
              << std::endl;

    const int scale = 1 << _fractionalBits;
    const float scaled = value * scale;
    const int newRaw = static_cast<int>(roundf(scaled));
    this->_rawBits = newRaw;
}

float Fixed::toFloat(void) const
{
    const int scale = 1 << _fractionalBits;
    const float result = static_cast<float>(_rawBits) / scale;
    return (result);
}
int Fixed::toInt(void) const
{
    int scale = 1 << _fractionalBits;
    int result = _rawBits / scale;
    return result;
}

std::ostream &operator<<(std::ostream &out,
                         const Fixed &fixed)
{
    out << fixed.toFloat();

    return (out);
}

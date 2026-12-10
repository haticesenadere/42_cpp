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

    int scale = 1 << _fractionalBits;
    int raw = value * scale;
    this->_rawBits = raw;
}

Fixed::Fixed(const float value)
{
    std::cout << "Float constructor called"
              << std::endl;

    int scale = 1 << _fractionalBits;
    float scaled = value * scale;
    float rounded = roundf(scaled);
    int newRaw = static_cast<int>(rounded);
    this->_rawBits = newRaw;
}

float Fixed::toFloat(void) const
{
    int scale = 1 << _fractionalBits;
    float result = static_cast<float>(_rawBits) / scale;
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

bool Fixed::operator>(const Fixed& other) const
{
    return (this->_rawBits > other._rawBits);
}

bool Fixed::operator<(const Fixed& other) const
{
    return (this->_rawBits < other._rawBits);
}

bool Fixed::operator>=(const Fixed& other) const
{
    return (this->_rawBits >= other._rawBits);
}

bool Fixed::operator<=(const Fixed& other) const
{
    return (this->_rawBits <= other._rawBits);
}

bool Fixed::operator==(const Fixed& other) const
{
    return (this->_rawBits == other._rawBits);
}

bool Fixed::operator!=(const Fixed& other) const
{
    return (this->_rawBits != other._rawBits);
}

Fixed Fixed::operator+(const Fixed& other) const
{
    Fixed result;

    result._rawBits = this->_rawBits + other._rawBits;

    return (result);
}

Fixed& Fixed::operator+(const Fixed& other) const
{
    Fixed result;

    result._rawBits = _rawBits + other._rawBits;

    return (result);
}

Fixed Fixed::operator-(const Fixed& other) const
{
    Fixed result;

    result._rawBits = this->_rawBits - other._rawBits;

    return (result);
}

Fixed Fixed::operator*(const Fixed& other) const
{
    float result = this->toFloat() * other.toFloat();

    return (Fixed(result));
}

Fixed Fixed::operator/(const Fixed& other) const
{
    float result = this->toFloat() / other.toFloat();

    return (Fixed(result));
}

Fixed& Fixed::operator++()
{
    ++this->_rawBits;

    return (*this);
}

Fixed Fixed::operator++(int)
{
    Fixed temp(*this);

    ++this->_rawBits;

    return (temp);
}

Fixed& Fixed::operator--()
{
    --this->_rawBits;

    return (*this);
}

Fixed Fixed::operator--(int)
{
    Fixed temp(*this);

    --this->_rawBits;

    return (temp);
}

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
    if (a < b)
        return (a);

    return (b);
}

const Fixed& Fixed::min(const Fixed& a,
                        const Fixed& b)
{
    if (a < b)
        return (a);

    return (b);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
    if (a > b)
        return (a);

    return (b);
}

const Fixed& Fixed::max(const Fixed& a,
                        const Fixed& b)
{
    if (a > b)
        return (a);

    return (b);
}

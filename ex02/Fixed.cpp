/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julienbelda <julienbelda@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 11:29:27 by julienbelda       #+#    #+#             */
/*   Updated: 2025/12/06 11:29:33 by julienbelda      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : value(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(int number)
{
    std::cout << "Int constructor called" << std::endl;
    value = number << fractionalBits;
}

Fixed::Fixed(float number)
{
    std::cout << "Float constructor called" << std::endl;
    value = static_cast<int>(roundf(number * (1 << fractionalBits)));
}

Fixed::Fixed(const Fixed& other)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = other;
}

Fixed& Fixed::operator = (const Fixed& other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
        value = other.getRawBits();
    return (*this);
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits() const
{
    return (value);
}

void Fixed::setRawBits(int const raw)
{
    value = raw;
}

float Fixed::toFloat() const
{
    return (static_cast<float>(value) / (1 << fractionalBits));
}

int Fixed::toInt() const
{
    return (value >> fractionalBits);
}

bool Fixed::operator > (const Fixed& other) const
{
    return (value > other.value);
}

bool Fixed::operator < (const Fixed& other) const
{
    return (value < other.value);
}

bool Fixed::operator >= (const Fixed& other) const
{
    return (value >= other.value);
}

bool Fixed::operator <= (const Fixed& other) const
{
    return (value <= other.value);
}

bool Fixed::operator == (const Fixed& other) const
{
    return (value == other.value);
}

bool Fixed::operator != (const Fixed& other) const
{
    return (value != other.value);
}

Fixed Fixed::operator + (const Fixed& other) const
{
    Fixed result;
    result.setRawBits(value + other.value);
    return (result);
}

Fixed Fixed::operator - (const Fixed& other) const
{
    Fixed result;
    result.setRawBits(value - other.value);
    return (result);
}

Fixed Fixed::operator * (const Fixed& other) const
{
    Fixed result;
    long raw = static_cast<long>(value) * static_cast<long>(other.value);
    raw = raw >> fractionalBits;
    result.setRawBits(static_cast<int>(raw));
    return (result);
}

Fixed Fixed::operator / (const Fixed& other) const
{
    Fixed result;
    long raw = (static_cast<long>(value) << fractionalBits) / other.value;
    result.setRawBits(static_cast<int>(raw));
    return (result);
}

Fixed& Fixed::operator ++ ()
{
    value = value + 1;
    return (*this);
}

Fixed Fixed::operator ++ (int)
{
    Fixed temp(*this);
    value = value + 1;
    return (temp);
}

Fixed& Fixed::operator -- ()
{
    value = value - 1;
    return (*this);
}

Fixed Fixed::operator -- (int)
{
    Fixed temp(*this);
    value = value - 1;
    return (temp);
}

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
    if (a.value < b.value)
        return (a);
    return (b);
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
    if (a.value < b.value)
        return (a);
    return (b);
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
    if (a.value > b.value)
        return (a);
    return (b);
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
    if (a.value > b.value)
        return (a);
    return (b);
}

std::ostream& operator << (std::ostream& stream, const Fixed& fixed)
{
    stream << fixed.toFloat();
    return (stream);
}

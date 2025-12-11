/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julienbelda <julienbelda@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 11:29:57 by julienbelda       #+#    #+#             */
/*   Updated: 2025/12/06 11:31:55 by julienbelda      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>
#include <iostream>

class Fixed
{
    public:
        Fixed();
        Fixed(int number);
        Fixed(float number);
        Fixed(const Fixed& other);
        Fixed &operator = (const Fixed &other);
        ~Fixed();

        int   getRawBits() const;
        void  setRawBits(int const raw);
        float toFloat() const;
        int   toInt() const;

        bool operator > (const Fixed &other) const;
        bool operator < (const Fixed &other) const;
        bool operator >= (const Fixed &other) const;
        bool operator <= (const Fixed &other) const;
        bool operator == (const Fixed &other) const;
        bool operator != (const Fixed &other) const;

        Fixed operator + (const Fixed &other) const;
        Fixed operator - (const Fixed &other) const;
        Fixed operator * (const Fixed &other) const;
        Fixed operator / (const Fixed &other) const;

        Fixed &operator ++ ();   // pre-increment
        Fixed  operator ++ (int); // post-increment
        Fixed &operator -- ();   // pre-decrement
        Fixed  operator -- (int); // post-decrement

        static Fixed &min(Fixed &a, Fixed &b);
        static const Fixed &min(const Fixed &a, const Fixed &b);
        static Fixed& max(Fixed& a, Fixed& b);
        static const Fixed &max(const Fixed &a, const Fixed &b);

    private:
        int value;
        static const int fractionalBits = 8;
};

std::ostream &operator << (std::ostream &stream, const Fixed &fixed);

#endif

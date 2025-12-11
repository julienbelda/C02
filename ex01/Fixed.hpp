#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
    public:
        Fixed();
        Fixed(int number);
        Fixed(float number);
        Fixed(const Fixed &other);
        Fixed& operator = (const Fixed &other);
        ~Fixed();

        int   getRawBits() const;
        void  setRawBits(int const raw);
        float toFloat() const;
        int   toInt() const;

    private:
        int value;
        static const int fractionalBits = 8;
};

std::ostream &operator << (std::ostream &stream, const Fixed& fixed);

#endif

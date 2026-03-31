#ifndef ЗАДАНИЕ_2_RATIONAL_H
#define ЗАДАНИЕ_2_RATIONAL_H
#include <iosfwd>

class Rational {
    int numerator;
    int denominator;
    void normalize();
public:
    Rational(int numerator = 0, int denominator = 1);
    int Numerator() const;
    int Denominator() const;
    Rational& operator+=(const Rational& r);
    Rational& operator-=(const Rational& r);
    Rational& operator*=(const Rational& r);
    Rational& operator/=(const Rational& r);
    Rational operator-() const;
    Rational operator+() const;
};

Rational operator+(const Rational& r1, const Rational& r2);
Rational operator-(const Rational& r1, const Rational& r2);
Rational operator*(const Rational& r1, const Rational& r2);
Rational operator/(const Rational& r1, const Rational& r2);
bool operator==(const Rational& r1, const Rational& r2);
bool operator!=(const Rational& r1, const Rational& r2);
std::istream& operator>>(std::istream& in, Rational& r);
std::ostream& operator<<(std::ostream& out, const Rational& r);

#endif //ЗАДАНИЕ_2_RATIONAL_H
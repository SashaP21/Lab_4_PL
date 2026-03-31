#include "Rational.h"
#include <cmath>
#include <numeric>
#include <iostream>

void Rational::normalize() {
    if (denominator == 0) {
        std::cout << "Denominator cant be 0\n";
        denominator = 1;
    }

    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
    int n = std::gcd(abs(numerator), denominator);
    numerator /= n;
    denominator /= n;
}

Rational::Rational(int numerator, int denominator) {
    this->numerator = numerator;
    this->denominator = denominator;
    normalize();
}

int Rational::Numerator() const {
    return numerator;
}

int Rational::Denominator() const {
    return denominator;
}

Rational operator+(const Rational& r1, const Rational& r2) {
    return {r1.Numerator()*r2.Denominator() + r2.Numerator()*r1.Denominator(),
    r1.Denominator()*r2.Denominator()};
}

Rational operator-(const Rational &r1, const Rational &r2) {
    return {r1.Numerator()*r2.Denominator() - r2.Numerator()*r1.Denominator(),
    r1.Denominator()*r2.Denominator()};
}

Rational operator*(const Rational &r1, const Rational &r2) {
    return {r1.Numerator()*r2.Numerator(),
             r1.Denominator()*r2.Denominator()};
}

Rational operator/(const Rational &r1, const Rational &r2) {
    return {r1.Numerator()*r2.Denominator(),
             r1.Denominator()*r2.Numerator()};
}

bool operator==(const Rational &r1, const Rational &r2) {
    return (r1.Numerator() == r2.Numerator() && r1.Denominator() == r2.Denominator());
}

bool operator!=(const Rational &r1, const Rational &r2) {
    return !(r1==r2);
}

std::istream &operator>>(std::istream &in, Rational &r) {
    int nominator, denominator;
    in >> nominator >> denominator;
    r = Rational(nominator, denominator);
    return in;
}

std::ostream &operator<<(std::ostream &out, const Rational &r) {
    out << r.Numerator() << '/' << r.Denominator();
    return out;
}

Rational Rational::operator+() const {
    return *this;
}

Rational Rational::operator-() const {
    return {-numerator, denominator};
}

Rational &Rational::operator+=(const Rational &r) {
    *this = *this + r;
    return *this;
}

Rational &Rational::operator-=(const Rational &r) {
    *this = *this - r;
    return *this;
}

Rational &Rational::operator*=(const Rational &r) {
    *this = *this * r;
    return *this;
}
Rational &Rational::operator/=(const Rational &r) {
    *this = *this / r;
    return *this;
}
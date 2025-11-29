// Implementation file fractionType.cpp

#include <iostream>
#include "fractionType.h"

using namespace std;

void fractionType::setFraction(int num, int den)
{
    numerator = num;
    denominator = den;
}

fractionType::fractionType(int num, int den)
{
    numerator = num;
    denominator = den;
}

fractionType fractionType::operator+(fractionType rightFr)
{
    int n = numerator * rightFr.denominator + denominator * rightFr.numerator;
    int d = denominator * rightFr.denominator;
    return fractionType(n, d);
}

fractionType fractionType::operator-(fractionType rightFr)
{
    int n = numerator * rightFr.denominator - denominator * rightFr.numerator;
    int d = denominator * rightFr.denominator;
    return fractionType(n, d);
}

fractionType fractionType::operator*(fractionType rightFr)
{
    int n = numerator * rightFr.numerator;
    int d = denominator * rightFr.denominator;
    return fractionType(n, d);
}

fractionType fractionType::operator/(fractionType rightFr)
{
    int n = numerator * rightFr.denominator;
    int d = denominator * rightFr.numerator;
    return fractionType(n, d);
}

bool fractionType::operator==(fractionType rightFr) const
{
    return numerator * rightFr.denominator == denominator * rightFr.numerator;
}

bool fractionType::operator!=(fractionType rightFr) const
{
    return numerator * rightFr.denominator != denominator * rightFr.numerator;
}

bool fractionType::operator<=(fractionType rightFr) const
{
    return numerator * rightFr.denominator <= denominator * rightFr.numerator;
}

bool fractionType::operator<(fractionType rightFr) const
{
    return numerator * rightFr.denominator < denominator * rightFr.numerator;
}

bool fractionType::operator>=(fractionType rightFr) const
{
    return numerator * rightFr.denominator >= denominator * rightFr.numerator;
}

bool fractionType::operator>(fractionType rightFr) const
{
    return numerator * rightFr.denominator > denominator * rightFr.numerator;
}

ostream& operator<<(ostream& out, const fractionType& f)
{
    out << f.numerator << " / " << f.denominator;
    return out;
}

istream& operator>>(istream& in, fractionType& f)
{
    char slash;
    in >> f.numerator >> slash >> f.denominator;
    return in;
}

#pragma once
#include <iostream>
using namespace std;

class Fraction {
protected:
    long integerPart;
    unsigned short fracPart;

public:
    Fraction(long i = 0, unsigned short f = 0);

    long getInteger() const;
    unsigned short getFraction() const;
    void setInteger(long i);
    void setFraction(unsigned short f);

    friend ostream& operator<<(ostream& out, const Fraction& f);
    friend istream& operator>>(istream& in, Fraction& f);
};
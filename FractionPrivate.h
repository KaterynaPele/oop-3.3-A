#pragma once
#include "Fraction.h"

class FractionPrivate : private Fraction {
public:
    long getInt() const { return getInteger(); }
    unsigned short getFrac() const { return getFraction(); }

    FractionPrivate(long i = 0, unsigned short f = 0);

    void print() const;

    FractionPrivate operator-(const FractionPrivate& other) const;
    bool operator==(const FractionPrivate& other) const;
    bool operator!=(const FractionPrivate& other) const;
    bool operator<(const FractionPrivate& other) const;
    bool operator>(const FractionPrivate& other) const;
    bool operator<=(const FractionPrivate& other) const;
    bool operator>=(const FractionPrivate& other) const;
};
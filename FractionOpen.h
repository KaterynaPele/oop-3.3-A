#pragma once
#include "Fraction.h"

class FractionOpen : public Fraction {
public:
    FractionOpen(long i = 0, unsigned short f = 0);

    FractionOpen operator-(const FractionOpen& other) const;
    bool operator==(const FractionOpen& other) const;
    bool operator!=(const FractionOpen& other) const;
    bool operator<(const FractionOpen& other) const;
    bool operator>(const FractionOpen& other) const;
    bool operator<=(const FractionOpen& other) const;
    bool operator>=(const FractionOpen& other) const;
};
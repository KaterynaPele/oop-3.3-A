#include "FractionOpen.h"

FractionOpen::FractionOpen(long i, unsigned short f) : Fraction(i, f) {}

FractionOpen FractionOpen::operator-(const FractionOpen& other) const {
    long total1 = integerPart * 100 + fracPart;
    long total2 = other.integerPart * 100 + other.fracPart;
    long result = total1 - total2;
    return FractionOpen(result / 100, result % 100);
}

bool FractionOpen::operator==(const FractionOpen& other) const {
    return integerPart == other.integerPart && fracPart == other.fracPart;
}

bool FractionOpen::operator!=(const FractionOpen& other) const { return !(*this == other); }
bool FractionOpen::operator<(const FractionOpen& other) const { return integerPart * 100 + fracPart < other.integerPart * 100 + other.fracPart; }
bool FractionOpen::operator>(const FractionOpen& other) const { return other < *this; }
bool FractionOpen::operator<=(const FractionOpen& other) const { return !(*this > other); }
bool FractionOpen::operator>=(const FractionOpen& other) const { return !(*this < other); }
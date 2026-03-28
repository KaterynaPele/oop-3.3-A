#include "FractionPrivate.h"
#include <iostream>
using namespace std;

FractionPrivate::FractionPrivate(long i, unsigned short f) : Fraction(i, f) {}

void FractionPrivate::print() const { cout << getInteger() << "." << (getFraction() < 10 ? "0" : "") << getFraction(); }

FractionPrivate FractionPrivate::operator-(const FractionPrivate& other) const {
    long total1 = getInteger() * 100 + getFraction();
    long total2 = other.getInteger() * 100 + other.getFraction();
    long result = total1 - total2;
    return FractionPrivate(result / 100, result % 100);
}

bool FractionPrivate::operator==(const FractionPrivate& other) const {
    return getInteger() == other.getInteger() && getFraction() == other.getFraction();
}
bool FractionPrivate::operator!=(const FractionPrivate& other) const { return !(*this == other); }
bool FractionPrivate::operator<(const FractionPrivate& other) const { return getInteger() * 100 + getFraction() < other.getInteger() * 100 + other.getFraction(); }
bool FractionPrivate::operator>(const FractionPrivate& other) const { return other < *this; }
bool FractionPrivate::operator<=(const FractionPrivate& other) const { return !(*this > other); }
bool FractionPrivate::operator>=(const FractionPrivate& other) const { return !(*this < other); }
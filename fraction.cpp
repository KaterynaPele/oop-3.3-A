#include "Fraction.h"

Fraction::Fraction(long i, unsigned short f) : integerPart(i), fracPart(f) {
    if (fracPart >= 100) {
        integerPart += fracPart / 100;
        fracPart %= 100;
    }
}

long Fraction::getInteger() const { return integerPart; }
unsigned short Fraction::getFraction() const { return fracPart; }

void Fraction::setInteger(long i) { integerPart = i; }
void Fraction::setFraction(unsigned short f) {
    fracPart = f;
    if (fracPart >= 100) {
        integerPart += fracPart / 100;
        fracPart %= 100;
    }
}

ostream& operator<<(ostream& out, const Fraction& f) {
    out << f.integerPart << "." << (f.fracPart < 10 ? "0" : "") << f.fracPart;
    return out;
}

istream& operator>>(istream& in, Fraction& f) {
    long i;
    unsigned short fr;
    cout << "Integer part: ";
    in >> i;
    cout << "Fractional part (0-99): ";
    in >> fr;
    f.setInteger(i);
    f.setFraction(fr);
    return in;
}
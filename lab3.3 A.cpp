#include <iostream>
#include "FractionOpen.h"
#include "FractionPrivate.h"

using namespace std;

int main() {
    cout << "Open descendant" << endl;
    FractionOpen f1, f2;
    cin >> f1 >> f2;

    cout << "f1 = " << f1 << ", f2 = " << f2 << endl;
    cout << "f1 - f2 = " << f1 - f2 << endl;
    cout << boolalpha;
    cout << "f1 == f2? " << (f1 == f2) << endl;
    cout << "f1 > f2? " << (f1 > f2) << endl;

    cout << "\nclosed descendant" << endl;
    FractionPrivate fp1(3, 25), fp2(1, 80);
    cout << "fp1 - fp2 = ";
    (fp1 - fp2).print();
    cout << endl;

    return 0;
}
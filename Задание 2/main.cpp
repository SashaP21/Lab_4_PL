#include "Rational.h"
#include <iostream>
#include <sstream>

using std::cout;
using std::cin;

int main() {

    Rational r1;
    Rational r2(3, 4);
    Rational r3(6, -8);
    Rational r4(0, 5);
    Rational r5(8, 12);
    Rational r6(-10, -15);

    cout << "r1: " << r1 << "\n";
    cout << "r2: " << r2 << "\n";
    cout << "r3: " << r3 << "\n";
    cout << "r4: " << r4 << "\n";
    cout << "r5: " << r5 << "\n";
    cout << "r6: " << r6 << "\n";

    cout << r2 << " + " << r5 << " = " << r2 + r5 << "\n";
    cout << r2 << " - " << r5 << " = " << r2 - r5 << "\n";
    cout << r2 << " * " << r5 << " = " << r2 * r5 << "\n";
    cout << r2 << " / " << r5 << " = " << r2 / r5 << "\n";

    cout << r2 << " + 2 = " << r2 + 2 << "\n";
    cout << "2 + " << r2 << " = " << 2 + r2 << "\n";
    cout << r2 << " * 3 = " << r2 * 3 << "\n";
    cout << "3 * " << r2 << " = " << 3 * r2 << "\n";

    cout << "+r2 = " << +r2 << "\n";
    cout << "-r2 = " << -r2 << "\n";

    Rational r7(1, 2);
    cout << "r7 = " << r7 << "\n";
    r7 += r2;
    cout << "r7 += 3/4 -> " << r7 << "\n";
    r7 -= r2;
    cout << "r7 -= 3/4 -> " << r7 << "\n";
    r7 *= r2;
    cout << "r7 *= 3/4 -> " << r7 << "\n";
    r7 /= r2;
    cout << "r7 /= 3/4 -> " << r7 << "\n";

    cout << r2 << " == " << r3 << " : " << (r2 == r3 ? "yes" : "no") << "\n";
    cout << r2 << " != " << r3 << " : " << (r2 != r3 ? "yes" : "no") << "\n";
    cout << r5 << " == " << r6 << " : " << (r5 == r6 ? "yes" : "no") << "\n";

    cout << "\nEnter numerator, denominator: ";
    Rational r8;
    cin >> r8;
    cout << "You entered: " << r8 << "\n";
}
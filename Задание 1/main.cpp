#include <iostream>
#include "complex.h"

using std::cout;
using std::cin;

int main() {
    cout << "Constructors" << "\n";
    Complex a;
    Complex b(2, 3);
    Complex c(b);
    cout << "a = " << a << "\n";
    cout << "b = " << b << "\n";
    cout << "c (copy of b) = " << c << "\n";
    cout << "\n";

    cout << "Assignment operator" << "\n";
    Complex d;
    d = b;
    cout << "d = b => " << d << "\n";

    cout << "Arithmetic with two complex numbers" << "\n";
    Complex x(1, 2);
    Complex y(3, 4);
    cout << "x = " << x << "\n";
    cout << "y = " << y << "\n";
    cout << "x + y = " << (x + y) << "\n";
    cout << "x - y = " << (x - y) << "\n";
    cout << "x * y = " << (x * y) << "\n";
    cout << "x / y = " << (x / y) << "\n";
    cout << "\n";

    cout << "Increment and decrement" << "\n";
    Complex inc(1, 1);
    cout << "inc before = " << inc << "\n";

    cout << "Prefix ++inc: ";
    cout << ++inc << " (inc after " << inc << ")" << "\n";

    cout << "Postfix inc++: ";
    cout << inc++ << " (inc after " << inc << ")" << "\n";

    Complex dec(5, 5);
    cout << "\ndec before = " << dec << "\n";

    cout << "Prefix --dec: ";
    cout << --dec << " (dec after " << dec << ")" << "\n";

    cout << "Postfix dec--: ";
    cout << dec-- << " (dec after " << dec << ")" << "\n";
    cout << "\n";

    cout << "Comparison" << "\n";
    Complex c1(3, 4);
    Complex c2(0, 5);
    Complex c3(1, 1);
    Complex c4(2, 2);

    cout << "c1 = " << c1 << "\n";
    cout << "c2 = " << c2 << "\n";
    cout << "c3 = " << c3 << "\n";
    cout << "c4 = " << c4  << "\n";

    cout << "c1 == c2? " << (c1 == c2 ? "yes" : "no") << "\n";
    cout << "c1 != c2? " << (c1 != c2 ? "yes" : "no") << "\n";
    cout << "c1 < c3? " << (c1 < c3 ? "yes" : "no") << "\n";
    cout << "c3 > c4? " << (c3 > c4 ? "yes" : "no") << "\n";
    cout << "c3 >= c4? " << (c3 >= c4 ? "yes" : "no") << "\n";
    cout << "c4 >= c3? " << (c4 >= c3 ? "yes" : "no") << "\n";
    cout << "\n";

    cout << "Input/Output" << "\n";
    Complex input;
    cout << "Enter a complex number in the format: re im" << "\n";
    cin >> input;
    cout << "You entered:\n" << input << "\n";
}
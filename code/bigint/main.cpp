#include <iostream>
#include "BigInt.h"

using namespace std;

int main()
{
    BigInt a("123456789ABCDEF0");
    BigInt b("1111111111111111");

    cout << "A = " << a << "\n";
    cout << "B = " << b << "\n\n";

    cout << "Addition:\n";
    cout << "A + B = " << (a + b) << "\n\n";

    cout << "Subtraction:\n";
    cout << "A - B = " << (a - b) << "\n\n";

    BigInt c("ABC");
    BigInt d("123");

    cout << "Comparison:\n";
    cout << "C = " << c << "\n";
    cout << "D = " << d << "\n";
    cout << "C < D:  " << (c < d) << "\n";
    cout << "C > D:  " << (c > d) << "\n";
    cout << "C == D: " << (c == d) << "\n";
    cout << "C != D: " << (c != d) << "\n\n";

    BigInt testNum("2D");

    cout << "Bit operations:\n";
    cout << "Number = " << testNum << "\n";
    cout << "Bit length = " << testNum.bitLength() << "\n";

    BigInt shiftedHigh = testNum.shiftBitsHigh(4);
    cout << "Number << 4 = " << shiftedHigh << "\n";

    BigInt shiftedLow = shiftedHigh.shiftBitsLow(4);
    cout << "Shifted number >> 4 = " << shiftedLow << "\n";

    BigInt e("12345678");
    BigInt f("ABCDEF");

    cout << "\nMultiplication:\n";
    cout << "E = " << e << "\n";
    cout << "F = " << f << "\n";
    cout << "E * 5 = " << (e * 5) << "\n";
    cout << "E * F = " << (e * f) << "\n\n";

    BigInt g("64"); 
    BigInt h("7");

    cout << "\nDivision:\n";
    cout << "G = " << g << "\n";
    cout << "H = " << h << "\n";
    cout << "G / H = " << (g / h) << "\n";
    cout << "G % H = " << (g % h) << "\n";

    BigInt m("15");
    BigInt n("5");

    cout << "\nPower:\n";
    cout << "M = " << m << "\n";
    cout << "N = " << n << "\n";
    cout << "M^2 = " << m.square() << "\n";
    cout << "M^N = " << m.power(n) << "\n";

    BigInt p("BDE");

    cout << "\nConversion:\n";
    cout << "P = " << p << "\n";
    cout << "Binary = " << p.toBinary() << "\n";
    cout << "Decimal = " << p.toDecimal() << "\n";

    return 0;
}
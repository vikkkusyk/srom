#include <iostream>
#include <chrono>
#include "BigInt.h"
#include "tests.h"
#include "timeMeasure.h"

using namespace std;

int main()
{
    BigInt a("AAAAAAAAAAAAAAAAAAA");
    BigInt b("ABCDEFABCDEFABCDEFA");
    BigInt n("1234567891234567891");
    BigInt mu = n.getBarrettMu();

    cout << "gcd = " << a.gcd(b) << "\n";
    cout << "lcm = " << a.lcm(b) << "\n";
    cout << "a+b modn = " << a.addMod(b, n) << "\n";
    cout << "a-b modn = " << a.subMod(b, n) << "\n";
    cout << "a*b modn = " << a.mulMod(b, n, mu) << "\n";
    cout << "a^2 modn = " << a.squareMod(n, mu) << "\n";
    cout << "a^b mod N = " << a.powerMod(b, n, mu) << endl;

    cout << "\nSOLOVAY-STRASSEN TEST\n";

    BigInt n1(89);
    BigInt n2(137);
    BigInt n3(5608);
    BigInt n4(524287);

    int k = 10;

    cout << "89: " << (n1.solovayStrassen(k) ? "Probably prime" : "Composite") << endl;
    cout << "137: " << (n2.solovayStrassen(k) ? "Probably prime" : "Composite") << endl;
    cout << "5608: " << (n3.solovayStrassen(k) ? "Probably prime" : "Composite") << endl;
    cout << "524287: "<< (n4.solovayStrassen(k) ? "Probably prime" : "Composite") << endl;

    tests();
    timeMeasure();

    return 0;
}
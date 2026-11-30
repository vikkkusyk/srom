#include "BigInt.h"
#include "tests.h"
#include <iostream>

using namespace std;

void tests()
{
    cout << "\n--- Tests ---\n\n";

    BigInt a("30042007ABCDEF");
    BigInt b("33AABBCCDDEEFF99");
    BigInt c("1234567890ABCDEF");

    BigInt x = (a + b) * c;
    BigInt y = (a * c) + (b * c);

    cout << "Test 1 [(a+b)*c = a*c+b*c]: ";
    if (x == y)
        cout << "Pass\n";
    else
        cout << "Fail\n";

    BigInt sumRes(0);

    for (int i = 0; i < 100; ++i)
    {
        sumRes = sumRes + a;
    }

    BigInt mulRes = a * 100;

    cout << "Test 2 [100*a == a+a+...+a]: ";
    if (sumRes == mulRes)
        cout << "Pass\n";
    else
        cout << "Fail\n";

    cout << "Test 3 [a+b == b+a]: ";
    if ((a + b) == (b + a))
        cout << "Pass\n";
    else
        cout << "Fail\n";

    cout << "Test 4 [a*b == b*a]: ";
    if ((a * b) == (b * a))
        cout << "Pass\n";
    else
        cout << "Fail\n";

    BigInt divRes = a / c;
    BigInt modRes = a % c;

    BigInt A = c * divRes + modRes;

    cout << "Test 5 [a == c*(a/c)+(a%c)]: ";
    if (a == A && modRes < c)
        cout << "Pass\n";
    else
        cout << "Fail\n";

    BigInt exp("3");

    BigInt powerRes = a.power(exp);
    BigInt manualPower = a * a * a;

    cout << "Test 6 [a^3 == a*a*a]: ";
    if (powerRes == manualPower)
        cout << "Pass\n";
    else
        cout << "Fail\n";

    cout << "Test 7 [a.square() == a*a]: ";
    if (a.square() == a * a)
        cout << "Pass\n";
    else
        cout << "Fail\n";


    BigInt shiftTest("12345678");

    cout << "Test 8 [shift left and right]: ";
    if (shiftTest.shiftBitsHigh(4).shiftBitsLow(4) == shiftTest)
        cout << "Pass\n";
    else
        cout << "Fail\n";

    BigInt conversionTest("123456789ABCDEF");

    string hex = conversionTest.toHex();
    BigInt restored = BigInt(hex);

    cout << "Test 9 [hex conversion]: ";
    if (conversionTest == restored)
        cout << "Pass\n";
    else
        cout << "Fail\n";

    cout << "Test 10 [a*0 == 0]: ";
    if (a * BigInt(0) == BigInt(0))
        cout << "Pass\n";
    else
        cout << "Fail\n";


    BigInt binaryTest("F");

    cout << "Test 11 [binary conversion]: ";
    if (binaryTest.toBinary() == "1111")
        cout << "Pass\n";
    else
        cout << "Fail\n";

    cout << "Test 12 [decimal conversion]: ";
    if (binaryTest.toDecimal() == "15")
        cout << "Pass\n";
    else
        cout << "Fail\n";

    cout << "Test 13 [a^0 == 1]: ";
    if (a.power(BigInt(0)) == BigInt(1))
        cout << "Pass\n";
    else
        cout << "Fail\n";

    BigInt gcdRes = a.gcd(b);
    BigInt lcmRes = a.lcm(b);
    cout << "Test 14 [gcd(a,b)*lcm(a,b) == a*b]: ";
    if (gcdRes * lcmRes == a * b)
        cout << "Pass\n";
    else
        cout << "Fail\n";

    BigInt n("FFFFFFFFFFFFFFC5");

    BigInt left1 = ((a + b) * c) % n;
    BigInt left2 = (c * (a + b)) % n;
    BigInt right = (a * c + b * c) % n;

    cout << "Test 15 [mod distributivity]: ";
    if (left1 == left2 && left2 == right)
        cout << "Pass\n";
    else
        cout << "Fail\n";

    BigInt m("123456789ABCDEF");
    BigInt repeatedSum(0);

    const int count = 100;

    for (int i = 0; i < count; i++)
        repeatedSum = (repeatedSum + a) % m;

    BigInt multiplication = (a * count) % m;

    cout << "Test 16 [100*a == a+a+...+a (mod m)]: ";
    if (repeatedSum == multiplication)
        cout << "Pass\n";
    else
        cout << "Fail\n";

    BigInt eulerN(127);
    BigInt eulerA(5);

    BigInt phi = eulerN - BigInt(1);
    BigInt eulerMu = eulerN.getBarrettMu();

    cout << "Test 17 [prime n]: ";

    if (eulerA.gcd(eulerN) == BigInt(1) && eulerA.powerMod(phi, eulerN, eulerMu) == BigInt(1))
        cout << "Pass\n";
    else
        cout << "Fail\n";

    BigInt three(3);
    BigInt k(5);

    BigInt power3 = three.power(k);
    BigInt phi3 = BigInt(2) * three.power(BigInt(4));

    BigInt a3(2);
    BigInt mu3 = power3.getBarrettMu();

    cout << "Test 18 [n = 3^k]: ";

    if (a3.gcd(power3) == BigInt(1) && a3.powerMod(phi3, power3, mu3) == BigInt(1))
        cout << "Pass\n";
    else
        cout << "Fail\n";


    cout << "\n------------\n\n";
}
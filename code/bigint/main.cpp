#include <iostream>
#include <chrono>
#include "BigInt.h"

using namespace std;


/* void tests()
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

    cout << "\n------------\n\n";
}

void timeMeasure()
{
    cout << "\n--- TIME MEASURE ---\n";

    BigInt a("BBBBBBBBBBBBBBBBBBBBBBBBBBBBBBBB");
    BigInt b("33333333333333333333333333333333");
    BigInt exp("F");

    const int repeat = 1000;

    volatile uint32_t dummy = 0;

    auto start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a + b;
        dummy = res.words[0];
    }

    auto end = chrono::steady_clock::now();

    double timeAdd = chrono::duration_cast<chrono::nanoseconds>(end - start).count() / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a - b;
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeSub = chrono::duration_cast<chrono::nanoseconds>(end - start).count() / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a * b;
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeMul = chrono::duration_cast<chrono::nanoseconds>(end - start).count() / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a.square();
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeSquare = chrono::duration_cast<chrono::nanoseconds>(end - start).count() / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a / b;
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeDiv = chrono::duration_cast<chrono::nanoseconds>(end - start).count() / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a % b;
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeMod = chrono::duration_cast<chrono::nanoseconds>(end - start).count() / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a.power(exp);
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timePow = chrono::duration_cast<chrono::nanoseconds>(end - start).count() / repeat;


    cout << "\nOperation |  Time\n";
    cout << "-----------------------------\n";
    cout << "Addition  | " << timeAdd << "\n";
    cout << "Subtract  | " << timeSub << "\n";
    cout << "Multiply  | " << timeMul << "\n";
    cout << "Square    | " << timeSquare << "\n";
    cout << "Division  | " << timeDiv << "\n";
    cout << "Modulo    | " << timeMod << "\n";
    cout << "Power     | " << timePow << "\n";
    cout << "-----------------------------\n\n";
}*/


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

    return 0;
}
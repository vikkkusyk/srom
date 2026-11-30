#include "BigInt.h"
#include "TimeMeasure.h"
#include <iostream>
#include <chrono>

using namespace std;

void timeMeasure()
{
    cout << "\n--- TIME MEASURE ---\n";

    BigInt a("BBBBBBBBBBBBBBBBBBBBBBBBBBBBBBBB");
    BigInt b("33333333333333333333333333333333");
    BigInt exp("F");
    BigInt n("FFFFFFFFFFFFFFC5");
    BigInt mu = n.getBarrettMu();
    BigInt aMod = a.barrettReduction(n, mu);
    BigInt bMod = b.barrettReduction(n, mu);

    const int repeat = 100;

    volatile uint32_t dummy = 0;
    volatile bool primeDummy = false;

    auto start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a + b;
        dummy = res.words[0];
    }

    auto end = chrono::steady_clock::now();

    double timeAdd = static_cast<double> (chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a - b;
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeSub = static_cast<double> (chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a * b;
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeMul = static_cast<double> (chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a.square();
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeSquare = static_cast<double> (chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a / b;
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeDiv = static_cast<double> (chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a % b;
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeMod =static_cast<double> (chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = a.power(exp);
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timePow =static_cast<double> (chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;

    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = aMod.addMod(bMod, n);
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeAddMod = static_cast<double>(chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = aMod.subMod(bMod, n);
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeSubMod = static_cast<double>( chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = aMod.mulMod(bMod, n, mu);
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeMulMod = static_cast<double>( chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;


   
    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = aMod.squareMod(n, mu);
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timeSquareMod = static_cast<double>( chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;


    start = chrono::steady_clock::now();

    for (int i = 0; i < repeat; ++i)
    {
        BigInt res = aMod.powerMod(exp, n, mu);
        dummy = res.words[0];
    }

    end = chrono::steady_clock::now();

    double timePowMod = static_cast<double>( chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / repeat;

    BigInt primeNumber(127);
    const int k = 10;
    const int sRepeat = 50;

    start = chrono::steady_clock::now();

    for (int i = 0; i < sRepeat; ++i)
    {
        primeDummy = primeNumber.solovayStrassen(k);
    }

    end = chrono::steady_clock::now();

    double timeSolovayStrassen = static_cast<double>(chrono::duration_cast<chrono::nanoseconds>(end - start).count()) / sRepeat;



    cout << "\nOperation |  Time\n";
    cout << "-----------------------------\n";
    cout << "Addition  | " << timeAdd << "\n";
    cout << "Subtract  | " << timeSub << "\n";
    cout << "Multiply  | " << timeMul << "\n";
    cout << "Square    | " << timeSquare << "\n";
    cout << "Division  | " << timeDiv << "\n";
    cout << "Modulo    | " << timeMod << "\n";
    cout << "Power     | " << timePow << "\n";
    cout << "Addition mod     | " << timeAddMod << "\n";
    cout << "Subtraction mod  | " << timeSubMod << "\n";
    cout << "Multiplication mod  | " << timeMulMod << "\n";
    cout << "Square mod       | " << timeSquareMod << "\n";
    cout << "Power mod        | " << timePowMod << "\n";
    cout << "Solovay-Strassen    | " << timeSolovayStrassen << "\n";
    cout << "-----------------------------\n\n";
}
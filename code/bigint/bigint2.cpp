#include "BigInt.h"

BigInt BigInt::gcd(const BigInt& other) const
{
    BigInt a = *this;
    BigInt b = other;

    if (a == BigInt(0))
        return b;

    if (b == BigInt(0))
        return a;

    BigInt d(1);

    while ((a.words[0] & 1) == 0 && (b.words[0] & 1) == 0)
    {
        a = a.shiftBitsLow(1);
        b = b.shiftBitsLow(1);
        d = d.shiftBitsHigh(1);
    }

    while ((a.words[0] & 1) == 0)
    {
        a = a.shiftBitsLow(1);
    }

    while (b != BigInt(0))
    {
        while ((b.words[0] & 1) == 0)
        {
            b = b.shiftBitsLow(1);
        }

        if (a > b)
        {
            BigInt temp = a;
            a = b;
            b = temp;
        }

        b = b - a;
    }

    return d * a;
}

BigInt BigInt::lcm(const BigInt& other) const
{
    if (*this == BigInt(0) || other == BigInt(0))
        return BigInt(0);

    BigInt g = this->gcd(other);

    return (*this * other) / g;
}
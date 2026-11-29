#include "BigInt.h"
#include <stdexcept>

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

BigInt BigInt::getBarrettMu() const
{
    if (*this == BigInt(0))
    {
        throw invalid_argument("Mod cannot be zero");
    }

    int k = this->bitLength() / 32 + (this->bitLength() % 32 != 0 ? 1 : 0);

    BigInt base(1);
    base = base.shiftBitsHigh(2 * k * 32);

    return base / (*this);
}

BigInt BigInt::barrettReduction(const BigInt& n, const BigInt& mu) const
{
    if (n == BigInt(0))
    {
        throw invalid_argument("Mod cannot be zero");
    }

    int k = n.bitLength() / 32 + (n.bitLength() % 32 != 0 ? 1 : 0);

    BigInt q = this->shiftBitsLow((k - 1) * 32);

    q = q * mu;

    q = q.shiftBitsLow((k + 1) * 32);

    BigInt r = *this - q * n;

    while (r >= n)
    {
        r = r - n;
    }

    return r;
}

BigInt BigInt::addMod(const BigInt& other, const BigInt& n) const
{
    if (n == BigInt(0))
        throw invalid_argument("Mod cannot be zero");

    BigInt result = *this + other;

    if (result >= n)
        result = result - n * (result / n);

    return result;
}


BigInt BigInt::subMod(const BigInt& other, const BigInt& n) const
{
    if (n == BigInt(0))
        throw invalid_argument("Mod cannot be zero");

    BigInt result;

    if (*this >= other)
    {
        result = *this - other;
    }
    else
    {
        result = n - (other - *this);
    }

    if (result >= n)
        result = result - n * (result / n);

    return result;
}

BigInt BigInt::mulMod(const BigInt& other, const BigInt& n, const BigInt& mu) const
{
    BigInt product = *this * other;

    return product.barrettReduction(n, mu);
}

BigInt BigInt::squareMod(const BigInt& n, const BigInt& mu) const
{
    BigInt product = this->square();

    return product.barrettReduction(n, mu);
}

BigInt BigInt::powerMod(const BigInt& exp, const BigInt& n, const BigInt& mu) const
{
    BigInt result(1);
    BigInt base = this->barrettReduction(n, mu);

    string expBin = exp.toBinary();

    for (char bit : expBin)
    {
        result = result.squareMod(n, mu);

        if (bit == '1')
            result = result.mulMod(base, n, mu);
    }

    return result;
}
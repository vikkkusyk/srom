#pragma once
#include <array>
#include <cstdint>
#include <string>
#include <iostream>

using namespace std;

class BigInt
{
public:
    static constexpr size_t WORDS = 64;

    array<uint32_t, WORDS> words{};

    BigInt();
    BigInt(uint32_t value);
    BigInt(const string& hex);

    string toHex() const;

    BigInt operator+(const BigInt& other) const;
    BigInt operator-(const BigInt& other) const;

    int compare(const BigInt& other) const;

    bool operator<(const BigInt& other) const;
    bool operator>(const BigInt& other) const;
    bool operator<=(const BigInt& other) const;
    bool operator>=(const BigInt& other) const;
    bool operator==(const BigInt& other) const;
    bool operator!=(const BigInt& other) const;

    int bitLength() const;

    BigInt shiftBitsHigh(int shift) const;
    BigInt shiftBitsLow(int shift) const;

    BigInt operator*(uint32_t other) const;
    BigInt operator*(const BigInt& other) const;

    BigInt operator/(const BigInt& other) const;
    BigInt operator%(const BigInt& other) const;

    BigInt square() const;
    BigInt power(const BigInt& exp) const;

    string toBinary() const;
    string toDecimal() const;

    friend ostream& operator<<(ostream& os, const BigInt& num);

    // lab2
    BigInt gcd(const BigInt& other) const;
    BigInt lcm(const BigInt& other) const;

    BigInt addMod(const BigInt& other, const BigInt& n) const;
    BigInt subMod(const BigInt& other, const BigInt& n) const;

    BigInt getBarrettMu() const;
    BigInt barrettReduction(const BigInt& n, const BigInt& mu) const;

    BigInt mulMod(const BigInt& other, const BigInt& n, const BigInt& mu) const;
    BigInt squareMod(const BigInt& n, const BigInt& mu) const;
    BigInt powerMod(const BigInt& exp, const BigInt& n, const BigInt& mu) const;

    int jacobi(const BigInt& n) const;
    bool solovayStrassen(int k) const;
};

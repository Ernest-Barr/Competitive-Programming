#pragma once

#include <bits/stdc++.h>

using str = std::string;

using f64 = double;
using f32 = float;

using usize = std::size_t;
using u128 = __uint128_t;
using u64 = uint64_t;
using u32 = uint32_t;
using u16 = uint16_t;
using u8 = uint8_t;

using isize = std::ptrdiff_t;
using i128 = __int128;
using i64 = int64_t;
using i32 = int32_t;
using i16 = int16_t;
using i8 = int8_t;

const i32 INT_MOD = 1e9 + 7;
// const i64 LL_MOD = 2147483647;
// const i128 DIGIT_MOD = 10e10;

template <typename T>
using vec = std::vector<T>;

struct Sieve {
    u64 n;

    vec<u64> primes;
    vec<bool> is_prime;

    explicit Sieve(const u64 n) : n(n) {
        is_prime.assign(n + 1, true);

        is_prime[0] = is_prime[1] = false;

        for (u64 p = 2; p * p <= n; ++p) {
            if (is_prime[p]) {
                for (u64 i = p * p; i <= n; i += p) {
                    is_prime[i] = false;
                }
            }
        }

        for (u64 p = 2; p <= n; ++p) {
            if (is_prime[p]) {
                primes.push_back(p);
            }
        }
    }
};

// Same as Sieve, but tells us the smallest prime factor of a number
struct SPF_Sieve {
    vec<u64> spf;
    u64 n;

    explicit SPF_Sieve(const u64 n) : n(n) { spf.reserve(n); }
};

struct BigInt {};

template <typename T>
T binpow(T a, T b) {
    T res = 1;

    while (b > 0) {
        if (b & 1) res *= a;

        a *= a;
        b >>= 1;
    }

    return res;
}

template <typename T>
T binpowm(T a, T b, T m) {
    T res = 1;
    a %= m;

    while (b > 0) {
        if (b & 1) res = res * a % m;

        a = a * a % m;
        b >>= 1;
    }

    return res;
}

template <typename T>
T factorial(T num) {
    if (num < 0) return 0;
    if (num <= 1) return 1;

    return num * factorial(num - 1);
}

template <typename T>
T digit_sum(T num) {
    T res = 0;

    while (num != 0) {
        res += num % 10;
        num /= 10;
    }

    return res;
}

template <typename T>
T npr(T n, T r) {}

template <typename T>
T ncr(T n, T r) {}

template <typename T>
T sgn(T num) {
    return (num > 0) - (num < 0);
}



// template<typename T>
// struct ModInt {
//
// };

template <typename T>
std::ostream& operator<<(std::ostream& os, const vec<T>& v) {
    os << "[";
    for (int i = 0; i < v.size(); ++i) {
        os << v[i];
        if (i != v.size() - 1) os << ", ";
    }
    os << "]";
    return os;
}

/**
 * Number base conversions
 * BigInt using vec
 * Palindromic number
 * Reverse Digits
 * SPF + Factorize
 * Timer + Template (Multihtreaded)
 * CRT
 * Totient
 * Divisor utilities
 * integer sqrt
 * stream output for 128bit integers
 * Replace modulus functions with Mod Structs
 */

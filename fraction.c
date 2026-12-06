#include "fraction.h"
#include <stdio.h>
#include <stdlib.h>

long long gcd(long long a, long long b) {
    a = (a < 0) ? -a : a;
    b = (b < 0) ? -b : b;
    while (b != 0) {
        long long t = b;
        b = a % b;
        a = t;
    }
    return a;
}

Fraction frac_normalize(Fraction f) {
    if (f.den == 0) {
        fprintf(stderr, "Error: zero denominator\n");
        return (Fraction) { 0, 1 };
    }
    if (f.den < 0) {
        f.num = -f.num;
        f.den = -f.den;
    }
    long long g = gcd(f.num, f.den);
    f.num /= g;
    f.den /= g;
    return f;
}

Fraction frac_create(long long num, long long den) {
    Fraction r = { num, den };
    return frac_normalize(r);
}

Fraction frac_neg(Fraction f) {
    f.num = -f.num;
    return f;
}

Fraction frac_add(Fraction a, Fraction b) {
    Fraction r;
    r.num = a.num * b.den + b.num * a.den;
    r.den = a.den * b.den;
    return frac_normalize(r);
}

Fraction frac_sub(Fraction a, Fraction b) {
    Fraction r;
    r.num = a.num * b.den - b.num * a.den;
    r.den = a.den * b.den;
    return frac_normalize(r);
}

Fraction frac_mul(Fraction a, Fraction b) {
    Fraction r;
    r.num = a.num * b.num;
    r.den = a.den * b.den;
    return frac_normalize(r);
}

Fraction frac_div(Fraction a, Fraction b) {
    if (b.num == 0) {
        fprintf(stderr, "Error: division by zero\n");
        return (Fraction) { 0, 1 };
    }
    Fraction r;
    r.num = a.num * b.den;
    r.den = a.den * b.num;
    return frac_normalize(r);
}

Fraction frac_pow(Fraction f, int n) {
    if (n == 0) return (Fraction) { 1, 1 };
    if (n < 0) {
        f = (Fraction){ f.den, f.num };
        n = -n;
    }
    Fraction r = { 1, 1 };
    for (int i = 0; i < n; i++) {
        r = frac_mul(r, f);
    }
    return r;
}

int frac_cmp(Fraction a, Fraction b) {
    long long left = a.num * b.den;
    long long right = b.num * a.den;
    if (left < right) return -1;
    if (left > right) return  1;
    return 0;
}

double frac_to_double(Fraction f) {
    return (double)f.num / (double)f.den;
}

void frac_print(Fraction f) {
    if (f.den == 1) printf("%lld", f.num);
    else            printf("%lld/%lld", f.num, f.den);
}
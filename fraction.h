#ifndef FRACTION_H
#define FRACTION_H

typedef struct {
    long long num;
    long long den;
} Fraction;

Fraction frac_create(long long num, long long den);
Fraction frac_normalize(Fraction f);
Fraction frac_neg(Fraction f);

Fraction frac_add(Fraction a, Fraction b);
Fraction frac_sub(Fraction a, Fraction b);
Fraction frac_mul(Fraction a, Fraction b);
Fraction frac_div(Fraction a, Fraction b);
Fraction frac_pow(Fraction f, int n);

int frac_cmp(Fraction a, Fraction b);

double frac_to_double(Fraction f);
void frac_print(Fraction f);

long long gcd(long long a, long long b);

#endif#pragma once

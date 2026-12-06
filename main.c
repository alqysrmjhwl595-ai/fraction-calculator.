#define _CRT_SECURE_NO_WARNINGS
#include "fraction.h"
#include <stdio.h>
#include <stdlib.h>

Fraction read_fraction(const char* prompt) {
    long long num, den;
    printf("%s", prompt);
    scanf("%lld/%lld", &num, &den);
    return frac_create(num, den);
}

int main(void) {
    int choice;
    Fraction a, b, r;

    do {
        printf("\n=== Fraction Calculator ===\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Comparison\n");
        printf("0. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 5) {
            a = read_fraction("Enter first fraction (a/b): ");
            b = read_fraction("Enter second fraction (c/d): ");
        }

        switch (choice) {
        case 1:
            r = frac_add(a, b);
            printf("Result: ");
            frac_print(r);
            printf("\n");
            break;
        case 2:
            r = frac_sub(a, b);
            printf("Result: ");
            frac_print(r);
            printf("\n");
            break;
        case 3:
            r = frac_mul(a, b);
            printf("Result: ");
            frac_print(r);
            printf("\n");
            break;
        case 4:
            r = frac_div(a, b);
            printf("Result: ");
            frac_print(r);
            printf("\n");
            break;
        case 5: {
            int c = frac_cmp(a, b);
            if (c < 0)       printf("First fraction is smaller\n");
            else if (c > 0)  printf("First fraction is greater\n");
            else             printf("Fractions are equal\n");
            break;
        }
        case 0:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (choice != 0);

    return 0;
}
//#include "fraction.h"
//#include <stdio.h>
//
//int passed = 0, failed = 0;
//void check(const char* name, Fraction r, long long en, long long ed) {
//    if (r.num == en && r.den == ed) {
//        printf("[OK]   %s\n", name);
//        passed++;
//    }
//    else {
//        printf("[FAIL] %s: got %lld/%lld, expected %lld/%lld\n",
//            name, r.num, r.den, en, ed);
//        failed++;
//    }
//}
//
//int main(void) {
//    check("6/8 -> 3/4", frac_create(6, 8), 3, 4);
//    check("1/2 + 1/3 = 5/6", frac_add(frac_create(1, 2), frac_create(1, 3)), 5, 6);
//    check("3/4 - 1/4 = 1/2", frac_sub(frac_create(3, 4), frac_create(1, 4)), 1, 2);
//    check("2/3 * 3/5 = 2/5", frac_mul(frac_create(2, 3), frac_create(3, 5)), 2, 5);
//    check("(1/2)/(3/4) = 2/3", frac_div(frac_create(1, 2), frac_create(3, 4)), 2, 3);
//    check("1/(-2) = -1/2", frac_create(1, -2), -1, 2);
//    check("(2/3)^2 = 4/9", frac_pow(frac_create(2, 3), 2), 4, 9);
//
//    printf("\n=== Tests passed: %d, failed: %d ===\n", passed, failed);
//    return 0;
//}
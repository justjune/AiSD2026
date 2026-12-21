#include "L0205_075.h"

long long power(long long a, unsigned int n) {
    if (n == 0) {
        return 1;
    }

    long long x = power(a, n / 2);  // целочисленное деление = floor(n/2)

    if (n % 2 == 0) {
        return x * x;
    }
    return a * x * x;
}

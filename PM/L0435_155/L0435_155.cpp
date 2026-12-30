#include "L0435_155.hpp"

void swapBlock(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void insertSort(int* s, int n) {
    for (int i = 1; i < n; i++) {
        int j = i;
        while ((j > 0) && (s[j] < s[j - 1])) {
            swapBlock(&s[j], &s[j - 1]);
            j = j - 1;
        }
    }
}
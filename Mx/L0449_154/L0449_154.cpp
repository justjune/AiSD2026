#include "L0449_154.h"

namespace {

void swap(item_type *a, item_type *b) {
    item_type temp = *a;
    *a = *b;
    *b = temp;
}

}

void insertion_sort(item_type s[], int n) {
    int i, j;

    for (i = 1; i < n; i++) {
        j = i;
        while ((j > 0) && (s[j] < s[j - 1])) {
            swap(&s[j], &s[j - 1]);
            j = j - 1;
        }
    }
}
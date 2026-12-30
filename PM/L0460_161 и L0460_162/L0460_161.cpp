#include "L0460_161.hpp"

void quicksort(item_type s[], int l, int h) {
    int p; /* Индекс элемента-разделителя */

    if (l < h) {
        p = partition(s, l, h);
        quicksort(s, l, p - 1);
        quicksort(s, p + 1, h);
    }
}
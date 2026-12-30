#include "L0460_162.hpp"

void swap(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int partition(item_type s[], int l, int h) {
    int i;          /* Счетчик */
    int p;          /* Индекс элемента-разделителя */
    int firsthigh;  /* Позиция для элемента разделителя */

    p = h;          /* Выбираем последний элемент в качестве разделителя */
    firsthigh = l;
    for (i = l; i < h; i++) {
        if (s[i] < s[p]) {
            swap(&s[i], &s[firsthigh]);
            firsthigh++;
        }
    }
    swap(&s[p], &s[firsthigh]);

    return(firsthigh);
}
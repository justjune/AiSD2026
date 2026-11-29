//L412_162
//Быстрая сортировка
//ПМ-2026 Пасюта Мария, 29.11.26
#include "L0412_162.hpp"

// Вспомогательная функция: обмен двух элементов массива.
void swap(item_type *x, item_type *y)
{
    item_type temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

// Вспомогательная функция: разделение массива относительно опорного элемента.
// В качестве опорного элемента берется последний элемент участка.
int partition(item_type s[], int l, int h)
{
    int i;                  // Счетчик
    int p;                  // Индекс опорного элемента
    int firsthigh;          // Граница элементов, больших опорного

    p = h;
    firsthigh = l;

    for (i = l; i < h; i++) {
        if (s[i] < s[p]) {
            swap(&s[i], &s[firsthigh]);
            firsthigh++;
        }
    }

    swap(&s[p], &s[firsthigh]);

    return firsthigh;
}

// Листинг 4.12. Быстрая сортировка.
void quicksort(item_type s[], int l, int h)
{
    int p;                  // Индекс элемента-разделителя

    if (l < h) {
        p = partition(s, l, h);
        quicksort(s, l, p - 1);
        quicksort(s, p + 1, h);
    }
}

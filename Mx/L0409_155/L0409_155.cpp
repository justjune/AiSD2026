//L409_155
//Сартировка вставками.
//ПМ-2026 Пасюта Мария, 29.11.26
#include "L0409_155.hpp"

// Вспомогательная функция: обмен двух элементов массива.
void swap(item_type *x, item_type *y)
{
    item_type temp;

    temp = *x;
    *x = *y;
    *y = temp;
}

// Листинг 4.9. Сортировка вставками.
void insertion_sort(item_type s[], int n)
{
    int i;                  // Счетчик
    int j;

    for (i = 1; i < n; i++) {
        j = i;

        while ((j > 0) && (s[j] < s[j - 1])) {
            swap(&s[j], &s[j - 1]);
            j = j - 1;
        }
    }
}

#include "L0450_159.hpp"

void merge_sort(item_type s[], int low, int high) {
    int middle; /* Индекс среднего элемента */
    if (low < high) {
        middle = (low + high) / 2;
        merge_sort(s, low, middle);
        merge_sort(s, middle + 1, high);

        merge(s, low, middle, high);
    }
}
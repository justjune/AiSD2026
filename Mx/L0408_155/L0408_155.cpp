//L408_155
//Рекурсивное сравнение элементов кучи со значением x
//ПМ-2026 Пасюта Мария, 29.11.26
#include "L0408_155.hpp"

// Вспомогательная функция: номер левого потомка.
int pq_young_child(int n)
{
    return 2 * n;
}

// Листинг 4.8. Рекурсивное сравнение элементов кучи со значением x.
int heap_compare(priority_queue *q, int i, int count, int x)
{
    if ((count <= 0) || (i > q->n)) {
        return count;
    }

    if (q->q[i] < x) {
        count = heap_compare(q, pq_young_child(i), count - 1, x);
        count = heap_compare(q, pq_young_child(i) + 1, count, x);
    }

    return count;
}

//L407_153
//Быстрое построение кучи снизу вверх
//ПМ-2026 Пасюта Мария, 29.11.26
#include "L0407_153.hpp"

// Вспомогательная функция: номер левого потомка.
int pq_young_child(int n)
{
    return 2 * n;
}

// Вспомогательная функция: обмен двух элементов кучи
void pq_swap(priority_queue *q, int i, int j)
{
    item_type temp;

    temp = q->q[i];
    q->q[i] = q->q[j];
    q->q[j] = temp;
}

// Вспомогательная функция: восстановление минимальной кучи вниз.
void bubble_down(priority_queue *q, int p)
{
    int c;
    int i;
    int min_index;

    c = pq_young_child(p);
    min_index = p;

    for (i = 0; i <= 1; i++) {
        if ((c + i) <= q->n) {
            if (q->q[min_index] > q->q[c + i]) {
                min_index = c + i;
            }
        }
    }

    if (min_index != p) {
        pq_swap(q, p, min_index);
        bubble_down(q, min_index);
    }
}

// Листинг 4.7. Быстрое построение кучи снизу вверх
void make_heap_fast(priority_queue *q, item_type s[], int n)
{
    int i;                  // Счетчик

    q->n = n;

    for (i = 0; i < n; i++) {
        q->q[i + 1] = s[i];
    }

    for (i = q->n / 2; i >= 1; i--) {
        bubble_down(q, i);
    }
}

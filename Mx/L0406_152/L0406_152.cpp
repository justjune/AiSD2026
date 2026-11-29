//L406_152
//Пирамидальная сортировка
//ПМ-2026 Пасюта Мария, 29.11.26
#include "L0406_152.hpp"

#define PQ_SIZE 1000

// Вспомогательная структура минимальной приоритетной очереди.
struct priority_queue {
    item_type q[PQ_SIZE + 1];
    int n;
};

// Вспомогательная функция: номер родительского элемента.
int pq_parent(int n)
{
    if (n == 1) return -1;
    return n / 2;
}

// Вспомогательная функция: номер левого потомка.
int pq_young_child(int n)
{
    return 2 * n;
}

// Вспомогательная функция: обмен двух элементов кучи.
void pq_swap(priority_queue *q, int i, int j)
{
    item_type temp;

    temp = q->q[i];
    q->q[i] = q->q[j];
    q->q[j] = temp;
}

// Вспомогательная функция: восстановление кучи вверх.
void bubble_up(priority_queue *q, int p)
{
    int parent;

    parent = pq_parent(p);
    if (parent == -1) return;

    if (q->q[parent] > q->q[p]) {
        pq_swap(q, p, parent);
        bubble_up(q, parent);
    }
}

// Вспомогательная функция: восстановление кучи вниз.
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

// Вспомогательная функция: добавление элемента в очередь.
void pq_insert(priority_queue *q, item_type x)
{
    q->n = q->n + 1;
    q->q[q->n] = x;
    bubble_up(q, q->n);
}

// Вспомогательная функция: извлечение минимального элемента.
item_type extract_min(priority_queue *q)
{
    item_type min;

    min = q->q[1];
    q->q[1] = q->q[q->n];
    q->n = q->n - 1;
    bubble_down(q, 1);

    return min;
}

// Вспомогательная функция: построение кучи последовательной вставкой.
void make_heap(priority_queue *q, item_type s[], int n)
{
    int i;

    q->n = 0;

    for (i = 0; i < n; i++) {
        pq_insert(q, s[i]);
    }
}

// Листинг 4.6. Пирамидальная сортировка.
void heapsort_(item_type s[], int n)
{
    int i;                  // Счетчик
    priority_queue q;       // Память для пирамидальной сортировки

    make_heap(&q, s, n);

    for (i = 0; i < n; i++) {
        s[i] = extract_min(&q);
    }
}

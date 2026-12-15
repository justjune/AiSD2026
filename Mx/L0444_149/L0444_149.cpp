#include "L0444_149.h"

namespace {

int pq_parent(int n) {
    if (n == 1) {
        return -1;
    }
    return n / 2;
}

void pq_swap(priority_queue *q, int i, int j) {
    item_type temp = q->q[i];
    q->q[i] = q->q[j];
    q->q[j] = temp;
}

void bubble_up(priority_queue *q, int p) {
    if (pq_parent(p) == -1) {
        return;
    }
    if (q->q[pq_parent(p)] > q->q[p]) {
        pq_swap(q, p, pq_parent(p));
        bubble_up(q, pq_parent(p));
    }
}

void pq_insert(priority_queue *q, item_type x) {
    if (q->n >= PQ_SIZE) {
        return;
    }
    q->n = q->n + 1;
    q->q[q->n] = x;
    bubble_up(q, q->n);
}

} // namespace

// --- Листинг 4.4 ---

void pq_init(priority_queue *q) {
    q->n = 0;
}

void make_heap(priority_queue *q, item_type s[], int n) {
    pq_init(q);
    for (int i = 0; i < n; i++) {
        pq_insert(q, s[i]);
    }
}
#include "L0446_151.h"

namespace {

int pq_parent(int n) {
    if (n == 1) {
        return -1;
    }
    return n / 2;
}

int pq_young_child(int n) {
    return 2 * n;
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

void bubble_down(priority_queue *q, int p) {
    int c = pq_young_child(p);
    int min_index = p;

    for (int i = 0; i <= 1; i++) {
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

void make_heap(priority_queue *q, item_type s[], int n) {
    q->n = 0;
    for (int i = 0; i < n; i++) {
        pq_insert(q, s[i]);
    }
}

item_type extract_min(priority_queue *q) {
    item_type min = -1;

    if (q->n <= 0) {
        return min;
    }

    min = q->q[1];
    q->q[1] = q->q[q->n];
    q->n = q->n - 1;
    bubble_down(q, 1);

    return min;
}

}



void heapsort(item_type s[], int n) {
    int i;
    priority_queue q;

    make_heap(&q, s, n);

    for (i = 0; i < n; i++) {
        s[i] = extract_min(&q);
    }
}
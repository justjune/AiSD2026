#include "L0443_149.h"


int pq_young_child(int n) {
    return 2 * n;
}


void pq_swap(priority_queue *q, int i, int j) {
    item_type temp = q->q[i];
    q->q[i] = q->q[j];
    q->q[j] = temp;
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
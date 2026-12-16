#include "L0442_147.h"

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


void pq_init(priority_queue *q) {
    q->n = 0;
}
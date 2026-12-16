#include "L0448_153.h"

namespace {


int pq_young_child(int n) {
    return 2 * n;
}

}

int heap_compare(priority_queue *q, int i, int count, int x) {
    if ((count <= 0) || (i > q->n)) {
        return count;
    }

    if (q->q[i] < x) {
        count = heap_compare(q, pq_young_child(i), count - 1, x);
        count = heap_compare(q, pq_young_child(i) + 1, count, x);
    }

    return count;
}
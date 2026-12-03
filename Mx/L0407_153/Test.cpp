#include "L0407_153.hpp"
#include <iostream>

int check_heap(priority_queue *q)
{
    int i;

    for (i = 2; i <= q->n; i++) {
        if (q->q[i / 2] > q->q[i]) return 0;
    }

    return 1;
}

int main()
{
    item_type values[] = {7, 3, 9, 1, 5, 2};
    item_type repeated[] = {4, 4, 2, 2, 1, 1};
    priority_queue q;
    priority_queue r;
    int errors = 0;

    make_heap_fast(&q, values, 6);
    make_heap_fast(&r, repeated, 6);

    if (q.n != 6) errors++;
    if (r.n != 6) errors++;
    if (q.q[1] != 1) errors++;
    if (r.q[1] != 1) errors++;
    if (!check_heap(&q)) errors++;
    if (!check_heap(&r)) errors++;

    if (errors == 0) {
        std::cout << "L0407_153: all tests passed" << std::endl;
    }

    return errors;
}

#ifndef L0408_155_HPP
#define L0408_155_HPP

#define PQ_SIZE 1000
using item_type = int;

struct priority_queue {
    item_type q[PQ_SIZE + 1];
    int n;
};

int heap_compare(priority_queue *q, int i, int count, int x);

#endif

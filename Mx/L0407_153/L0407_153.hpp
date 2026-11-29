#ifndef L0407_153_HPP
#define L0407_153_HPP

#define PQ_SIZE 1000
using item_type = int;

struct priority_queue {
    item_type q[PQ_SIZE + 1];
    int n;
};

void make_heap_fast(priority_queue *q, item_type s[], int n);

#endif

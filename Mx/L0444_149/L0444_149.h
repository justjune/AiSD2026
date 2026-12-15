#pragma once

using item_type = int;

constexpr int PQ_SIZE = 1000;

struct priority_queue {
    item_type q[PQ_SIZE + 1];
    int n;
};

void pq_init(priority_queue *q);
void make_heap(priority_queue *q, item_type s[], int n);
#pragma once

using item_type = int;

constexpr int PQ_SIZE = 1000;

struct priority_queue {
    item_type q[PQ_SIZE + 1];
    int n;
};

int pq_parent(int n);
int pq_young_child(int n);
void pq_swap(priority_queue *q, int i, int j);
void pq_init(priority_queue *q);
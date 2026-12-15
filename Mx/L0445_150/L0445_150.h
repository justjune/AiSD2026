#pragma once

using item_type = int;

constexpr int PQ_SIZE = 1000;

struct priority_queue {
    item_type q[PQ_SIZE + 1];
    int n;
};

item_type extract_min(priority_queue *q);
void bubble_down(priority_queue *q, int p);
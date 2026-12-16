#pragma once

using item_type = int;

constexpr int PQ_SIZE = 1000;

struct priority_queue {
    item_type q[PQ_SIZE + 1];
    int n;
};

void heapsort(item_type s[], int n);
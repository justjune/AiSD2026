#pragma once

using item_type = int;

constexpr int QSIZE = 1000;

struct queue {
    item_type q[QSIZE];
    int first;
    int last;
};

void init_queue(queue *q);
bool empty_queue(const queue *q);
void enqueue(queue *q, item_type x);
item_type dequeue(queue *q);
item_type headq(const queue *q);

void merge(item_type s[], int low, int middle, int high);
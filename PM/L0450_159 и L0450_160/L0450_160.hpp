#ifndef L0450_160_HPP
#define L0450_160_HPP

#define MAXQUEUE 1000

typedef int item_type;

struct queue {
    item_type q[MAXQUEUE];
    int head;
    int tail;
};

void init_queue(queue* q);
int empty_queue(queue* q);
void enqueue(queue* q, item_type x);
item_type dequeue(queue* q);
item_type headq(queue* q);

void merge(item_type s[], int low, int middle, int high);

#endif
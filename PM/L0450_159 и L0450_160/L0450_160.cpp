#include "L0450_160.hpp"

void init_queue(queue* q) {
    q->head = 0;
    q->tail = 0;
}

int empty_queue(queue* q) {
    return (q->head == q->tail);
}

void enqueue(queue* q, item_type x) {
    q->q[q->tail++] = x;
}

item_type dequeue(queue* q) {
    return q->q[q->head++];
}

item_type headq(queue* q) {
    return q->q[q->head];
}

void merge(item_type s[], int low, int middle, int high) {
    int i; /* Счетчик */
    queue buffer1, buffer2; /* Буфер для хранения объединяемых элементов */

    init_queue(&buffer1);
    init_queue(&buffer2);

    for (i = low; i <= middle; i++) enqueue(&buffer1, s[i]);
    for (i = middle + 1; i <= high; i++) enqueue(&buffer2, s[i]);

    i = low;
    while (!(empty_queue(&buffer1) || empty_queue(&buffer2))) {
        if (headq(&buffer1) <= headq(&buffer2)) {
            s[i++] = dequeue(&buffer1);
        } else {
            s[i++] = dequeue(&buffer2);
        }
    }

    while (!empty_queue(&buffer1)) {
        s[i++] = dequeue(&buffer1);
    }

    while (!empty_queue(&buffer2)) {
        s[i++] = dequeue(&buffer2);
    }
}
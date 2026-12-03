//L411_161
//Сравнение 2 отсортированных частей массива
//ПМ-2026 Пасюта Мария, 29.11.26
#include "L0411_161.hpp"

#define QUEUE_SIZE 1000

// Вспомогательная структура обычной очереди.
struct queue {
    item_type q[QUEUE_SIZE];
    int first;
    int last;
};

// Вспомогательная функция: инициализация очереди.
void init_queue(queue *q)
{
    q->first = 0;
    q->last = 0;
}

// Вспомогательная функция: добавление элемента в очередь.
void enqueue(queue *q, item_type x)
{
    q->q[q->last] = x;
    q->last = q->last + 1;
}

// Вспомогательная функция: извлечение первого элемента очереди.
item_type dequeue(queue *q)
{
    item_type x;

    x = q->q[q->first];
    q->first = q->first + 1;

    return x;
}

// Вспомогательная функция: просмотр первого элемента очереди.
item_type headq(queue *q)
{
    return q->q[q->first];
}

// Вспомогательная функция: проверка пустоты очереди.
int empty_queue(queue *q)
{
    return q->first == q->last;
}

// Листинг 4.11. Слияние двух отсортированных частей массива.
void merge(item_type s[], int low, int middle, int high)
{
    int i;                          // Счетчик
    queue buffer1, buffer2;         // Буферы для объединяемых элементов

    init_queue(&buffer1);
    init_queue(&buffer2);

    for (i = low; i <= middle; i++) {
        enqueue(&buffer1, s[i]);
    }

    for (i = middle + 1; i <= high; i++) {
        enqueue(&buffer2, s[i]);
    }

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

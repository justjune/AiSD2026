#ifndef HEAP_HPP
#define HEAP_HPP

typedef int item_type;          // Тип элемента пирамиды

const int PQ_SIZE = 100;        // Максимальный размер очереди

typedef struct {
    item_type q[PQ_SIZE + 1];   // Тело очереди
    int n;                      // Количество элементов очереди
} priority_queue;

int pq_parent(int n);           // Индекс родителя узла
int pq_young_child(int n);      // Индекс левого потомка узла

void pq_swap(priority_queue* q, int i, int j); // Обмен двух элементов

void bubble_up(priority_queue* q, int p);      // Подъем элемента вверх
void bubble_down(priority_queue* q, int p);    // Опускание элемента вниз

void heapsort(item_type s[], int n);           // Пирамидальная сортировка

void make_heap_fast(priority_queue* q, item_type s[], int n); // Быстрое создание пирамиды

int heap_compare(priority_queue* q, int i, int count, int x); // Подсчет элементов меньше чем x 

#endif
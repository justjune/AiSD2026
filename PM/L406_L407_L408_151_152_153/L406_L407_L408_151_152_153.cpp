// Опойков Егор; ПМ-2
// Листинги 4.6, 4.7, 4.8

#include "L406_L407_L408_151_152_153.hpp"
#include <iostream>

int pq_parent(int n) {
    if (n == 1) return -1;      // Если корень не имеет родителя
    return (int)(n / 2);        // Целочисленное деление
}

int pq_young_child(int n) {
    return 2 * n;               // Индекс левого потомка
}

void pq_swap(priority_queue* q, int i, int j) {
    item_type temp = q->q[i];   // Сохраняем первый элемент
    q->q[i] = q->q[j];          // Меняем местами
    q->q[j] = temp;             // Возвращаем второй
}

void bubble_up(priority_queue* q, int p) {
    if (pq_parent(p) == -1) {   // Если достигли корня
        return;
    }
    if (q->q[pq_parent(p)] > q->q[p]) { // Если нарушено свойство доминирования
        pq_swap(q, p, pq_parent(p));    // Меняем с родителем
        bubble_up(q, pq_parent(p));     // Продолжаем подъем
    }
}

void bubble_down(priority_queue* q, int p) {
    int c = pq_young_child(p);  // Индекс левого потомка
    int i;                      // Счетчик
    int min_index = p;          // Индекс наименьшего потомка

    for (i = 0; i <= 1; i++) {  // Проверяем левого и правого потомков
        if ((c + i) <= q->n) {  // Если потомок существует
            if (q->q[min_index] > q->q[c + i]) { // Нашли меньшего
                min_index = c + i;
            }
        }
    }

    if (min_index != p) {       // Если нарушено свойство доминирования
        pq_swap(q, p, min_index); // Меняем с наименьшим потомком
        bubble_down(q, min_index); // Продолжаем спуск
    }
}

void pq_init(priority_queue* q) {
    q->n = 0;                   // Пустая очередь
}

void pq_insert(priority_queue* q, item_type x) {
    if (q->n >= PQ_SIZE) {      // Если очередь переполнена
        std::cout << "Warning: priority queue overflow!\n";
    }
    else {
        q->n = (q->n) + 1;      // Увеличиваем размер
        q->q[q->n] = x;         // Добавляем элемент в конец
        bubble_up(q, q->n);     // Восстанавливаем свойство доминирования
    }
}

item_type extract_min(priority_queue* q) {
    int min = -1;               // Минимальное значение 
    if (q->n <= 0) {            // Если очередь пуста
        std::cout << "Warning: empty priority queue.\n";
    }
    else {
        min = q->q[1];          // Фиксируем корень
        q->q[1] = q->q[q->n];   // Меняем местами корень и последний элемент
        q->n = q->n - 1;        // Уменьшаем размер
        bubble_down(q, 1);      // Восстанавливаем свойство доминирования
    }
    return min;                 // Возвращаем минимум
}

void make_heap(priority_queue* q, item_type s[], int n) {
    int i;                      // Счетчик
    pq_init(q);                 // Инициализация очереди
    for (i = 0; i < n; i++) {   // Вставляем все элементы
        pq_insert(q, s[i]);
    }
}

void heapsort(item_type s[], int n) {
    int i;                      // Счетчик
    priority_queue q;           // Память для пирамидальной сортировки

    make_heap(&q, s, n);        // Построение пирамиды

    for (i = 0; i < n; i++) {   // Извлекаем минимум n раз
        s[i] = extract_min(&q);
    }
}

void make_heap_fast(priority_queue* q, item_type s[], int n) {
    int i;                      // Счетчик

    q->n = n;                   // Размер пирамиды
    for (i = 0; i < n; i++) {   // Копируем элементы в массив пирамиды
        q->q[i + 1] = s[i];
    }

    for (i = q->n / 2; i >= 1; i--) { // Обрабатываем внутренние узлы снизу вверх
        bubble_down(q, i);            // Восстанавливаем свойство доминирования
    }
}

int heap_compare(priority_queue* q, int i, int count, int x) {
    if ((count <= 0) || (i > q->n)) { // Если набрали k элементов или вышли за границы
        return count;
    }

    if (q->q[i] < x) {          // Если текущий узел меньше x
        count = heap_compare(q, pq_young_child(i), count - 1, x); // Идём в левого потомка
        count = heap_compare(q, pq_young_child(i) + 1, count, x); // Идём в правого потомка
    }

    return count;               // Возвращаем оставшийся счетчик
}
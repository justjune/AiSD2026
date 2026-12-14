#include <iostream>
#include "L406_L407_L408_151_152_153.hpp"

void print_arr(const char* title, item_type s[], int n) {
    std::cout << title << ": ";
    for (int i = 0; i < n; i++) { 
        std::cout << s[i] << " "; // Выводим элементы массива
    }
    std::cout << std::endl;
}

int main() {
    std::cout << " Демонстрация работы листингов 4.6, 4.7, 4.8 \n\n";

    // Листинг 4.6 
    {
        item_type s[] = { 5, 3, 8, 1, 9, 2, 7 }; // Исходный массив
        int n = sizeof(s) / sizeof(s[0]);      // Количество элементов
        print_arr("Исходный массив: ", s, n);
        heapsort(s, n);                        // Сортируем пирамидой
        print_arr("Отсортированный массив: ", s, n);
        std::cout << std::endl;
    }

    //  Листинг 4.7 
    {
        item_type s[] = { 5, 3, 8, 1, 9, 2, 7 }; // Исходный массив
        int n = sizeof(s) / sizeof(s[0]);      // Количество элементов
        priority_queue q;                      // Очередь с приоритетами
        make_heap_fast(&q, s, n);              // Быстрое создание пирамиды

        std::cout << "Пирамида после make_heap_fast: ";
        for (int i = 1; i <= q.n; i++) {       // Выводим элементы пирамиды
            std::cout << q.q[i] << " ";
        }
        std::cout << std::endl;
    }

    //  Линстинг 4.8 
    {
        item_type s[] = { 1, 2, 3, 4, 5, 6, 7 }; // Исходный массив
        int n = sizeof(s) / sizeof(s[0]);      // Количество элементов
        priority_queue q;                      // Очередь с приоритетами
        make_heap_fast(&q, s, n);              // Создание пирамиды

        int k = 3;                             // Ищем k элементов
        int x = 5;                             // Меньше заданного числа
        int result = heap_compare(&q, 1, k, x); // Сравнение

        std::cout << "Проверка k-го элемента:" << std::endl;
        std::cout << " Пирамида: ";
        for (int i = 1; i <= q.n; i++) {
            std::cout << q.q[i] << " "; // Выводим пирамиду
        }
        std::cout << std::endl;
        std::cout << "Есть ли " << k << " элементов меньше " << x << "? ";
        if (result <= 0) {                  // Счетчик обнулился — нашли k элементов
            std::cout << "Да" << std::endl; 
        }
        else {                            // Счетчик не обнулился — элементов недостаточно
            std::cout << "Нет	" << std::endl; 
        }
    }

    return 0;
}
#include "L0408_155.hpp"
#include <iostream>

int main()
{
    priority_queue q;
    int errors = 0;

    // Минимальная куча с корнем в элементе q[1].
    q.n = 7;
    q.q[1] = 1;
    q.q[2] = 2;
    q.q[3] = 3;
    q.q[4] = 5;
    q.q[5] = 6;
    q.q[6] = 4;
    q.q[7] = 7;

    if (heap_compare(&q, 1, 3, 5) != 0) errors++;
    if (heap_compare(&q, 1, 5, 5) != 1) errors++;
    if (heap_compare(&q, 1, 0, 5) != 0) errors++;
    if (heap_compare(&q, 1, 3, 2) != 2) errors++;
    if (heap_compare(&q, 1, 7, 10) != 0) errors++;

    if (errors == 0) {
        std::cout << "L0408_155: all tests passed" << std::endl;
    }

    return errors;
}

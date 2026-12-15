#include <iostream>
#include "L0442_147.h"

using namespace std;

int main() {
    priority_queue q;
    pq_init(&q);


    for (int i = 1; i <= 5; i++) {
        cout << "Node " << i
                  << ": parent = " << pq_parent(i)
                  << ", young child = " << pq_young_child(i)
                  << '\n';
    }


    q.n = 2;
    q.q[1] = 10;
    q.q[2] = 20;

    cout << "Before swap: q[1]=" << q.q[1] << ", q[2]=" << q.q[2] << '\n';
    pq_swap(&q, 1, 2);
    cout << "After swap:  q[1]=" << q.q[1] << ", q[2]=" << q.q[2] << '\n';

    cin.get();
    return 0;
}
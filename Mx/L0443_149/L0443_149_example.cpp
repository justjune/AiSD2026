#include <iostream>
#include "L0443_149.h"

using namespace std;

int main() {
    priority_queue q;
    q.n = 7;


    item_type arr[] = { 10, 2, 5, 1, 8, 3, 7 };
    for (int i = 0; i < q.n; i++) {
        q.q[i + 1] = arr[i];
    }

    cout << "Heap before bubble_down(1): ";
    for (int i = 1; i <= q.n; i++) {
        cout << q.q[i] << ' ';
    }
    cout << '\n';

    bubble_down(&q, 1);

    cout << "Heap after bubble_down(1):  ";
    for (int i = 1; i <= q.n; i++) {
        cout << q.q[i] << ' ';
    }
    cout << '\n';

    cin.get();
    return 0;
}
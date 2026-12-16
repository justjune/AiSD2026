#include <iostream>
#include "L0447_152.h"

using namespace std;

int main() {
    priority_queue q;
    item_type arr[] = { 9, 3, 7, 1, 5, 2, 8 };
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Array before make_heap_fast: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << ' ';
    }
    cout << '\n';

    make_heap_fast(&q, arr, n);

    cout << "Heap after make_heap_fast:   ";
    for (int i = 1; i <= q.n; i++) {
        cout << q.q[i] << ' ';
    }
    cout << '\n';

    cin.get();
    return 0;
}
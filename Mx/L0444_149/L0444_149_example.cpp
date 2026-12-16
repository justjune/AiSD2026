#include <iostream>
#include "L0444_149.h"

using namespace std;

int main() {
    priority_queue q;
    item_type arr[] = { 9, 3, 7, 1, 5, 2, 8 };
    int n = sizeof(arr) / sizeof(arr[0]);

    make_heap(&q, arr, n);

    cout << "Heap after make_heap: ";
    for (int i = 1; i <= q.n; i++) {
        cout << q.q[i] << ' ';
    }
    cout << '\n';

    cin.get();
    return 0;
}
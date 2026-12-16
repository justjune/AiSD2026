#include <iostream>
#include "L0448_153.h"

using namespace std;

int main() {
    priority_queue q;

    q.n = 7;
    item_type arr[] = { 1, 3, 2, 7, 5, 4, 6 };
    for (int i = 0; i < q.n; i++) {
        q.q[i + 1] = arr[i];
    }

    int k = 4;
    int x = 5;

    cout << "Heap: ";
    for (int i = 1; i <= q.n; i++) {
        cout << q.q[i] << ' ';
    }
    cout << '\n';

    cout << "Checking whether the " << k
              << "-th smallest element is >= " << x << "...\n";

    int remaining = heap_compare(&q, 1, k, x);

    if (remaining == 0) {
        cout << "Result: the " << k
                  << "th smallest element is LESS than " << x << '\n';
    } else {
        cout << "Result: the " << k
                  << "th smallest element is GREATER OR EQUAL to " << x << '\n';
    }

    cin.get();
    return 0;
}
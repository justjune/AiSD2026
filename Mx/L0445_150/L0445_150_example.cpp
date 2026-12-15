#include <iostream>
#include "L0445_150.h"

using namespace std;

int main() {
    priority_queue q;

    q.n = 7;
    item_type arr[] = { 1, 3, 2, 7, 5, 4, 6 };
    for (int i = 0; i < q.n; i++) {
        q.q[i + 1] = arr[i];
    }

    cout << "Heap before extract_min: ";
    for (int i = 1; i <= q.n; i++) {
        cout << q.q[i] << ' ';
    }
    cout << '\n';

    item_type min = extract_min(&q);

    cout << "Extracted min: " << min << '\n';
    cout << "Heap after extract_min:  ";
    for (int i = 1; i <= q.n; i++) {
        cout << q.q[i] << ' ';
    }
    cout << '\n';

    cin.get();
    return 0;
}
#include <iostream>
#include "L0449_154.h"

using namespace std;

int main() {
    item_type arr[] = { 9, 3, 7, 1, 5, 2, 8 };
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Array before insertion_sort: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << ' ';
    }
    cout << '\n';

    insertion_sort(arr, n);

    cout << "Array after insertion_sort:  ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << ' ';
    }
    cout << '\n';

    cin.get();
    return 0;
}
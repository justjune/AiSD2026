#include <iostream>
#include "L4410_159.h"

using namespace std;

int main() {
    item_type arr[] = { 9, 3, 7, 1, 5, 2, 8 };
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Array before merge_sort: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << ' ';
    }
    cout << '\n';

    merge_sort(arr, 0, n - 1);

    cout << "Array after merge_sort:  ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << ' ';
    }
    cout << '\n';

    cin.get();
    return 0;
}
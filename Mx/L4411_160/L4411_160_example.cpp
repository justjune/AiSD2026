#include <iostream>
#include "L4411_160.h"

using namespace std;

int main() {
    item_type arr[] = { 1, 4, 7, 2, 5, 8 };
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Array before merge: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << ' ';
    }
    cout << '\n';

    merge(arr, 0, 2, n - 1);

    cout << "Array after merge:  ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << ' ';
    }
    cout << '\n';

    cin.get();
    return 0;
}
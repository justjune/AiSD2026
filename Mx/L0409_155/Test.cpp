#include "L0409_155.hpp"
#include <iostream>

int check_sorted(item_type s[], int n)
{
    int i;

    for (i = 1; i < n; i++) {
        if (s[i - 1] > s[i]) return 0;
    }

    return 1;
}

int main()
{
    item_type a[] = {7, 3, 9, 1, 5};
    item_type b[] = {4, 2, 4, 1, 2};
    item_type c[] = {-5, 10, -2, 0, 8};
    item_type d[] = {1, 2, 3, 4, 5};
    item_type e[] = {9, 8, 7, 6, 5};
    int errors = 0;

    insertion_sort(a, 5);
    insertion_sort(b, 5);
    insertion_sort(c, 5);
    insertion_sort(d, 5);
    insertion_sort(e, 5);

    if (!check_sorted(a, 5)) errors++;
    if (!check_sorted(b, 5)) errors++;
    if (!check_sorted(c, 5)) errors++;
    if (!check_sorted(d, 5)) errors++;
    if (!check_sorted(e, 5)) errors++;

    if (errors == 0) {
        std::cout << "L0409_155: all tests passed" << std::endl;
    }

    return errors;
}

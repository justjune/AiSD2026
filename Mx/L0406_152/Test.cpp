#include "L0406_152.hpp"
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
    item_type f[] = {6};
    int errors = 0;

    heapsort_(a, 5);
    heapsort_(b, 5);
    heapsort_(c, 5);
    heapsort_(d, 5);
    heapsort_(e, 5);
    heapsort_(f, 1);

    if (!check_sorted(a, 5)) errors++;
    if (!check_sorted(b, 5)) errors++;
    if (!check_sorted(c, 5)) errors++;
    if (!check_sorted(d, 5)) errors++;
    if (!check_sorted(e, 5)) errors++;
    if (!check_sorted(f, 1)) errors++;

    if (errors == 0) {
        std::cout << "L0406_152: all tests passed" << std::endl;
    }

    return errors;
}

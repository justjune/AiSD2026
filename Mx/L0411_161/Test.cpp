#include "L0411_161.hpp"
#include <iostream>

int check_sorted(item_type s[], int low, int high)
{
    int i;

    for (i = low + 1; i <= high; i++) {
        if (s[i - 1] > s[i]) return 0;
    }

    return 1;
}

int main()
{
    item_type values[] = {1, 5, 8, 2, 3, 9};
    item_type other[] = {10, 20, 1, 2, 3, 4, 5};
    item_type one_side[] = {1, 2, 3, 4, 5};
    int errors = 0;

    merge(values, 0, 2, 5);
    merge(other, 2, 4, 6);
    merge(one_side, 0, 2, 4);

    if (!check_sorted(values, 0, 5)) errors++;
    if (!check_sorted(other, 2, 6)) errors++;
    if (!check_sorted(one_side, 0, 4)) errors++;

    if (values[0] != 1 || values[1] != 2 || values[2] != 3 ||
        values[3] != 5 || values[4] != 8 || values[5] != 9) errors++;

    if (other[0] != 10 || other[1] != 20) errors++;

    if (errors == 0) {
        std::cout << "L0411_161: all tests passed" << std::endl;
    }

    return errors;
}

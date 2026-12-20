#include <iostream>
#include "L1006_362.hpp"

int main() {
    char s1[] = " CAT";
    char t1[] = " CAR";

    char s2[] = " CAR";
    char t2[] = " CART";

    char s3[] = " CAT";
    char t3[] = " CAT";

    char s4[] = " ";
    char t4[] = " ABC";

    std::cout << "CAT -> CAR: "
              << string_compare_r(s1, t1, 3, 3) << std::endl;

    std::cout << "CAR -> CART: "
              << string_compare_r(s2, t2, 3, 4) << std::endl;

    std::cout << "CAT -> CAT: "
              << string_compare_r(s3, t3, 3, 3) << std::endl;

    std::cout << "empty -> ABC: "
              << string_compare_r(s4, t4, 0, 3) << std::endl;

    return 0;
}

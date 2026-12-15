#include "L0441_144.h"

int intcompare(const item_type *i, const item_type *j) {
    if (*i > *j) {
        return 1;
    }
    if (*i < *j) {
        return -1;
    }
    return 0;
}
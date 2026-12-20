#include <cassert>
#include "L1007_364.hpp"

int main() {
    /* Проверяем начальные значения глобальной таблицы. */
    assert(m[0][0].cost == 0);
    assert(m[0][0].parent == 0);

    /* Проверяем, что оба поля структуры можно изменять. */
    m[2][3].cost = 5;
    m[2][3].parent = 1;

    assert(m[2][3].cost == 5);
    assert(m[2][3].parent == 1);

    return 0;
}

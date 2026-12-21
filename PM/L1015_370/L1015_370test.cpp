#include <cassert>
#include "L1015_370.hpp"

int main() {
    /* Одинаковые символы имеют нулевую стоимость. */
    assert(match('a', 'a') == 0);
    assert(match('Z', 'Z') == 0);

    /* Разные символы получают большую стоимость MAXLEN. */
    assert(match('a', 'b') == MAXLEN);
    assert(match('1', '2') == MAXLEN);

    return 0;
}

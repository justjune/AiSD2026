#include "L0302_098.h"

list *search_list(list *l, item_type x) {
    if (l == nullptr) {
        return nullptr;
    }

    if (l->item == x) {
        return l;
    } else {
        return search_list(l->next, x);
    }
}

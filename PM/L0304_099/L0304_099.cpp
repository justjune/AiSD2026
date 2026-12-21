#include "L0304_099.h"

list *item_ahead(list *l, list *x) {
    if ((l == nullptr) || (l->next == nullptr)) {
        return nullptr;
    }

    if (l->next == x) {
        return l;
    } else {
        return item_ahead(l->next, x);
    }
}

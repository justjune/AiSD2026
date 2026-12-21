#include "L0303_099.h"

void insert_list(list **l, item_type x) {
    list *p = new list;  // временный указатель
    p->item = x;
    p->next = *l;
    *l = p;
}

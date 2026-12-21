#ifndef L0301_098_H
#define L0301_098_H

using item_type = int;

struct list {
    item_type item;  // данные
    list *next;      // указатель на следующий узел
};

#endif

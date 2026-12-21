#ifndef L0306_109_H
#define L0306_109_H

using item_type = int;

struct tree {
    item_type item;  // элемент данных
    tree *parent;    // указатель на родительский узел
    tree *left;      // указатель на левый дочерний узел
    tree *right;     // указатель на правый дочерний узел
};

#endif

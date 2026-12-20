#ifndef L1007_364_HPP
#define L1007_364_HPP

#define MAXLEN 100

typedef struct {
    int cost;   /* Стоимость попадания в эту ячейку */
    int parent; /* Родительская ячейка */
} cell;

extern cell m[MAXLEN + 1][MAXLEN + 1];

#endif

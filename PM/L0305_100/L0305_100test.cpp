#include <cassert>
#include <iostream>
#include "L0305_100.h"

int main() {
    list *c = new list{3, nullptr};
    list *b = new list{2, c};
    list *a = new list{1, b};
    list *head = a;

    list other{4, nullptr};
    list *foreign = &other;
    delete_list(&head, &foreign);  // чужой узел: список не меняется
    assert(head == a && a->next == b && foreign == &other);

    delete_list(&head, &b);  // из середины
    assert(b == nullptr);
    assert(head == a && a->next == c);

    delete_list(&head, &a);  // первый
    assert(a == nullptr);
    assert(head == c);

    delete_list(&head, &c);  // последний оставшийся
    assert(c == nullptr);
    assert(head == nullptr);

    delete_list(&head, &foreign);  // пустой список
    assert(head == nullptr);

    return 0;
}

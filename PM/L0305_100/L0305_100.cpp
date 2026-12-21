#include "L0305_100.h"
#include "../L0304_099/L0304_099.h"

void delete_list(list **l, list **x) {
    // Проверки добавлены к листингу: пустой список или пустой указатель
    if (*l == nullptr || *x == nullptr) {
        return;
    }

    list *pred = item_ahead(*l, *x);  // предшествующий узел

    if (pred == nullptr) {
        // Добавлено: nullptr означает и «x первый», и «x нет в списке»
        if (*l != *x) {
            return;
        }
        *l = (*x)->next;
    } else {
        pred->next = (*x)->next;
    }

    delete *x;     // освобождаем память узла
    *x = nullptr;  // добавлено: чтобы не остался висячий указатель
}

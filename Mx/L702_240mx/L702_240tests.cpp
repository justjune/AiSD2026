#include <iostream>
#include "L702_240.hpp"
#include <locale>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    graph g1;
    init_graph(&g1, 6, 0);

    const int edges[][2] = {
        {1, 2}, {1, 3}, {2, 4}, {2, 5}, {3, 5}, {4, 6}, {5, 6}
    };
    const int ed = sizeof(edges) / sizeof(edges[0]);
    for (int i = 0; i < ed; ++i) {
        add_edge(&g1, edges[i][0], edges[i][1], 1);
    }

    print_graph(&g1);
    cout << "есть ли 1-2 = " << has_edge(&g1, 1, 2) << "\n";

    free_graph(&g1);
    return 0;
}
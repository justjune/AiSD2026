#include "L0801_287.hpp"
#include <cstdio>

int main() {
    graph g;
    initialize_graph(&g, false);

    g.nvertices = 5;

    insert_edge(&g, 1, 2, 3, false);
    insert_edge(&g, 1, 5, 1, false);
    insert_edge(&g, 1, 3, 4, false);
    insert_edge(&g, 2, 3, 5, false);
    insert_edge(&g, 5, 3, 6, false);
    insert_edge(&g, 3, 4, 2, false);
    insert_edge(&g, 5, 4, 7, false);

    int start_vertex = 1;
    printf("Building MST starting from vertex %d:\n", start_vertex);

    int total_weight = prim(&g, start_vertex);

    printf("Total MST weight: %d\n", total_weight);

    free_graph(&g);
    return 0;
}

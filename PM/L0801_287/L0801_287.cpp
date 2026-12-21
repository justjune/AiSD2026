#include "L0801_287.hpp"
#include <cstdio>

int parent[MAXV + 1];

void initialize_graph(graph *g, bool directed) {
    g->nvertices = 0;
    g->nedges = 0;
    g->directed = directed;

    for (int i = 1; i <= MAXV; i++) {
        g->degree[i] = 0;
        g->edges[i] = nullptr;
    }
}

void insert_edge(graph *g, int x, int y, int weight, bool directed) {
    edgenode *p = new edgenode;
    p->weight = weight;
    p->y = y;
    p->next = g->edges[x];

    g->edges[x] = p;
    g->degree[x]++;

    if (!directed) {
        insert_edge(g, y, x, weight, true);
    } else {
        g->nedges++;
    }
}

void free_graph(graph *g) {
    for (int i = 1; i <= g->nvertices; i++) {
        edgenode *p = g->edges[i];
        while (p != nullptr) {
            edgenode *temp = p;
            p = p->next;
            delete temp;
        }
        g->edges[i] = nullptr;
    }
}

int prim(graph *g, int start) {
    int i;
    edgenode *p;
    bool intree[MAXV + 1];
    int distance[MAXV + 1];
    int v;
    int w;
    int dist;
    int weight = 0;

    for (i = 1; i <= g->nvertices; i++) {
        intree[i] = false;
        distance[i] = MAXINT;
        parent[i] = -1;
    }

    distance[start] = 0;
    v = start;

    while (!intree[v]) {
        intree[v] = true;
        if (v != start) {
            printf("edge (%d,%d) in tree \n", parent[v], v);
            weight = weight + dist;
        }

        p = g->edges[v];
        while (p != nullptr) {
            w = p->y;
            if ((distance[w] > p->weight) && (!intree[w])) {
                distance[w] = p->weight;
                parent[w] = v;
            }
            p = p->next;
        }

        dist = MAXINT;
        for (i = 1; i <= g->nvertices; i++) {
            if ((!intree[i]) && (dist > distance[i])) {
                dist = distance[i];
                v = i;
            }
        }
    }

    return weight;
}

#include "L702_240.hpp"
#include <iostream>
using namespace std;

void init_graph(graph* g, int n, int directed) {
    g->nvertices = n;
    g->nedges = 0;
    g->directed = directed;
    for (int i = 0; i <= MAXV; ++i) {
        g->edges[i] = nullptr;
        g->degree[i] = 0;
    }
}

void add_edge(graph* g, int u, int v, int w) {
    edgenode* node = new edgenode;
    node->y = v;
    node->weight = w;
    node->next = g->edges[u];
    g->edges[u] = node;
    g->degree[u]++;

    if (g->directed) {
        g->nedges++;
    }
    else {
        edgenode* back = new edgenode;
        back->y = u;
        back->weight = w;
        back->next = g->edges[v];
        g->edges[v] = back;
        g->degree[v]++;
        g->nedges++;
    }
}

int has_edge(const graph* g, int u, int v) {
    for (edgenode* p = g->edges[u]; p != nullptr; p = p->next) {
        if (p->y == v) return 1;
    }
    return 0;
}

void print_graph(const graph* g) {
    cout << g->nvertices << " вершин, "
        << g->nedges << " рёбер, "
        << (g->directed ? "ор" : "неор") << "\n";
    for (int u = 0; u < g->nvertices; ++u) {
        int vertex = u + 1;
        cout << "  " << vertex << ":";
        for (edgenode* p = g->edges[vertex]; p != nullptr; p = p->next) {
            cout << " -> " << p->y << "(w=" << p->weight << ")";
        }
        cout << "\n";
    }
}

void free_graph(graph* g) {
    for (int i = 0; i <= MAXV; ++i) {
        edgenode* p = g->edges[i];
        while (p != nullptr) {
            edgenode* next = p->next;
            delete p;
            p = next;
        }
        g->edges[i] = nullptr;
        g->degree[i] = 0;
    }
    g->nvertices = 0;
    g->nedges = 0;
}
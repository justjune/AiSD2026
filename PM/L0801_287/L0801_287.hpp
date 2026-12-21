#ifndef L0801_287_HPP
#define L0801_287_HPP

#include <climits>

const int MAXV = 100;
const int MAXINT = INT_MAX;

struct edgenode {
    int y;
    int weight;
    edgenode *next;
};

struct graph {
    edgenode *edges[MAXV + 1];
    int degree[MAXV + 1];
    int nvertices;
    int nedges;
    bool directed;
};

extern int parent[MAXV + 1];

void initialize_graph(graph *g, bool directed);
void insert_edge(graph *g, int x, int y, int weight, bool directed);
void free_graph(graph *g);
int prim(graph *g, int start);

#endif

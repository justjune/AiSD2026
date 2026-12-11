#pragma once
#define MAXV 100

typedef struct edgenode {
    //y-сосед, weight -вес, указатель на следующее
    int y;
    int weight;
    struct edgenode* next;
} edgenode;

typedef struct {
    edgenode* edges[MAXV + 1];//соседи
    int degree[MAXV + 1];//колво соседей
    int nvertices;//колво вершин графа
    int nedges;//колво ребер
    int directed;//ориентированный или нет
} graph;

void init_graph(graph* g, int n, int directed);

void add_edge(graph* g, int u, int v, int w);

int has_edge(const graph* g, int u, int v);

void print_graph(const graph* g);

void free_graph(graph* g);
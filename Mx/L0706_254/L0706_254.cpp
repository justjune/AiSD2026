#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int nedges = 0;

void process_vertex_early(int v) {
    cout << "Processed vertex " << v << endl;
}

void process_edge(int x, int y) {
    cout << "Processed edge (" << x << ", " << y << ")" << endl;
    nedges++;
}

void process_vertex_late(int v) {

}

void bfs(vector<vector<int>>& graph, int start) {
    int n = graph.size() - 1;

    vector<bool> discovered(n + 1, false);
    vector<bool> processed(n + 1, false);

    queue<int> q;

    q.push(start);
    discovered[start] = true;

    while (!q.empty()) {
        int v = q.front();
        q.pop();

        process_vertex_early(v);

        processed[v] = true;

        for (int i = 0; i < graph[v].size(); i++) {
            int y = graph[v][i];

            if (!processed[y] || y == start) {
                process_edge(v, y);
            }

            if (!discovered[y]) {
                q.push(y);
                discovered[y] = true;
            }
        }

        process_vertex_late(v);
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    const int n = 4;

    vector<vector<int>> graph(n + 1);

    graph[1].push_back(2);
    graph[1].push_back(3);

    graph[2].push_back(1);
    graph[2].push_back(4);

    graph[3].push_back(1);
    graph[3].push_back(4);

    graph[4].push_back(2);
    graph[4].push_back(3);

    cout << "Обход графа в ширину (BFS)" << endl;
    cout << "Начальная вершина: 1" << endl;
    cout << "------------------------" << endl;

    bfs(graph, 1);

    cout << "------------------------" << endl;
    cout << "Количество ребер: " << nedges << endl;

    return 0;
}

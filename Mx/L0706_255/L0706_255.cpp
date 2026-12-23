// 07.06.255: process and count edges during breadth-first traversal.
#include <cstddef>
#include <initializer_list>
#include <iostream>
#include <queue>
#include <sstream>
#include <string_view>
#include <utility>
#include <vector>

using Edge = std::pair<int, int>;
using Graph = std::vector<std::vector<int>>;

// Vertices: 1..n. A loop is stored once; other undirected edges twice.
Graph make_graph(int n, bool directed, std::initializer_list<Edge> edges) {
    Graph graph(static_cast<std::size_t>(n) + 1);
    for (const auto& [x, y] : edges) {
        graph[x].push_back(y);
        if (!directed && x != y) graph[y].push_back(x);
    }
    return graph;
}

struct EdgeProcessor {
    std::ostream* output;
    std::size_t count = 0;

    void process_edge(int x, int y) {
        if (output) *output << '(' << x << ", " << y << ")\n";
        ++count;
    }
};

std::size_t bfs_edges(const Graph& graph, bool directed, std::ostream* output = nullptr) {
    EdgeProcessor processor{output};
    std::vector<bool> discovered(graph.size()), processed(graph.size());
    std::queue<int> queue;

    for (int root = 1; root < static_cast<int>(graph.size()); ++root) {
        if (discovered[root]) continue;
        discovered[root] = true;
        queue.push(root);
        while (!queue.empty()) {
            const int x = queue.front();
            queue.pop();
            processed[x] = true;
            for (const int y : graph[x]) {
                // In an undirected graph only the first endpoint reports the edge.
                if (directed || x == y || !processed[y]) processor.process_edge(x, y);
                if (!discovered[y]) {
                    discovered[y] = true;
                    queue.push(y);
                }
            }
        }
    }
    return processor.count;
}

int main(int argc, char** argv) {
    const auto triangle = make_graph(3, false, {{1, 2}, {2, 3}, {1, 3}});
    if (argc == 2 && std::string_view(argv[1]) == "--test") {
        std::ostringstream printed;
        const bool ok = bfs_edges(triangle, false, &printed) == 3
            && printed.str() == "(1, 2)\n(1, 3)\n(2, 3)\n"
            && bfs_edges(triangle, false) == 3
            && bfs_edges(make_graph(0, false, {}), false) == 0
            && bfs_edges(make_graph(5, false, {{1, 2}, {3, 4}}), false) == 2
            && bfs_edges(make_graph(2, true, {{1, 2}, {2, 1}}), true) == 2
            && bfs_edges(make_graph(2, false, {{1, 1}, {1, 2}, {1, 2}}), false) == 3;
        std::cout << (ok ? "Edge tests passed\n" : "Edge tests failed\n");
        return ok ? 0 : 1;
    }
    const auto count = bfs_edges(triangle, false, &std::cout);
    std::cout << "Edge count: " << count << '\n';
}

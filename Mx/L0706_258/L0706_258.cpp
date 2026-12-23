// 07.06.258: connected components of an undirected graph using BFS.
#include <cstddef>
#include <iostream>
#include <queue>
#include <string_view>
#include <vector>

using Graph = std::vector<std::vector<int>>; // Vertex numbers: 1..n.

void add_edge(Graph& graph, int u, int v) {
    graph[u].push_back(v);
    graph[v].push_back(u);
}

struct Components {
    std::vector<int> component_id; // 0 = not discovered yet.
    std::vector<std::vector<int>> vertices;
};

Components connected_components(const Graph& graph) {
    Components result{std::vector<int>(graph.size(), 0), {}};
    int current = 0;
    for (int root = 1; root < static_cast<int>(graph.size()); ++root) {
        if (result.component_id[root] != 0) continue;
        ++current;
        result.vertices.emplace_back();
        std::queue<int> queue;
        result.component_id[root] = current;
        queue.push(root);
        while (!queue.empty()) {
            const int v = queue.front();
            queue.pop();
            result.vertices.back().push_back(v);
            for (const int u : graph[v]) {
                if (result.component_id[u] != 0) continue;
                result.component_id[u] = current;
                queue.push(u);
            }
        }
    }
    return result;
}

Graph sample_graph() {
    Graph graph(7);
    add_edge(graph, 1, 2);
    add_edge(graph, 2, 3);
    add_edge(graph, 4, 5);
    return graph;
}

bool self_test() {
    const auto sample = connected_components(sample_graph());
    const auto empty = connected_components(Graph(1));
    const auto isolates = connected_components(Graph(4));
    Graph cycle(4);
    add_edge(cycle, 1, 2);
    add_edge(cycle, 2, 3);
    add_edge(cycle, 3, 1);
    add_edge(cycle, 1, 2);
    add_edge(cycle, 3, 3);
    const auto connected = connected_components(cycle);
    return sample.component_id == std::vector<int>{0, 1, 1, 1, 2, 2, 3}
        && sample.vertices == std::vector<std::vector<int>>{{1, 2, 3}, {4, 5}, {6}}
        && empty.vertices.empty() && empty.component_id == std::vector<int>{0}
        && isolates.component_id == std::vector<int>{0, 1, 2, 3}
        && isolates.vertices == std::vector<std::vector<int>>{{1}, {2}, {3}}
        && connected.component_id == std::vector<int>{0, 1, 1, 1}
        && connected.vertices == std::vector<std::vector<int>>{{1, 2, 3}};
}

int main(int argc, char** argv) {
    if (argc == 2 && std::string_view(argv[1]) == "--test") {
        const bool ok = self_test();
        std::cout << (ok ? "Component tests passed\n" : "Component tests failed\n");
        return ok ? 0 : 1;
    }
    const auto result = connected_components(sample_graph());
    for (std::size_t i = 0; i < result.vertices.size(); ++i) {
        std::cout << "Component " << i + 1 << ':';
        for (const int v : result.vertices[i]) std::cout << ' ' << v;
        std::cout << '\n';
    }
    std::cout << "Total components: " << result.vertices.size() << '\n';
}

// AiSD2026, 07.06.256: reconstruct an unweighted shortest path.
#include <cstddef>
#include <iostream>
#include <queue>
#include <stdexcept>
#include <string_view>
#include <vector>

using Graph = std::vector<std::vector<int>>;

// Called only for a vertex reached by BFS from start.
void find_path(int start, int end, const std::vector<int>& parent,
               std::vector<int>& path) {
    if (end != start) {
        find_path(start, parent[end], parent, path);
    }
    path.push_back(end);
}

bool valid_vertex(const Graph& graph, int v) {
    return v > 0 && static_cast<std::size_t>(v) < graph.size();
}

// Vertices are numbered from 1. An empty result means no path exists.
std::vector<int> shortest_path(const Graph& graph, int start, int end) {
    if (!valid_vertex(graph, start) || !valid_vertex(graph, end)) {
        throw std::out_of_range("vertex number is outside the graph");
    }

    std::vector<int> parent(graph.size(), -1);
    std::vector<bool> discovered(graph.size(), false);
    std::queue<int> pending;
    discovered[start] = true;
    pending.push(start);
    while (!pending.empty() && !discovered[end]) {
        const int from = pending.front();
        pending.pop();
        for (const int to : graph[from]) {
            if (!valid_vertex(graph, to)) {
                throw std::out_of_range("invalid neighbor");
            }
            if (!discovered[to]) {
                discovered[to] = true;
                parent[to] = from;
                pending.push(to);
            }
        }
    }

    std::vector<int> path;
    if (discovered[end]) {
        find_path(start, end, parent, path);
    }
    return path;
}

int main(int argc, char* argv[]) {
    const Graph graph = {{}, {2}, {1, 5}, {}, {}, {2, 6}, {5}};
    if (argc == 2 && std::string_view(argv[1]) == "--test") {
        const Graph cycle = {{}, {2, 4}, {1, 3}, {2, 4}, {1, 3}};
        if (shortest_path(graph, 1, 6) != std::vector<int>{1, 2, 5, 6}
            || shortest_path(graph, 1, 1) != std::vector<int>{1}
            || !shortest_path(graph, 1, 3).empty()
            || shortest_path(cycle, 1, 4) != std::vector<int>{1, 4}) {
            std::cerr << "Path test failed\n";
            return 1;
        }
        try {
            shortest_path(graph, 1, 7);
            std::cerr << "Invalid vertex test failed\n";
            return 1;
        } catch (const std::out_of_range&) {
            std::cout << "All path tests passed\n";
            return 0;
        }
    }

    const auto path = shortest_path(graph, 1, 6);
    if (path.empty()) {
        std::cout << "No path\n";
        return 0;
    }
    std::cout << "Path:";
    for (const int vertex : path) {
        std::cout << ' ' << vertex;
    }
    std::cout << "\nLength in edges: " << path.size() - 1 << '\n';
}

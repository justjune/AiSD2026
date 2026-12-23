// 07.06.259: BFS two-coloring of an undirected graph.
#include <cstddef>
#include <initializer_list>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>

using Graph = std::vector<std::vector<std::size_t>>;
enum class Color { UNCOLORED, WHITE, BLACK };

Color complement(Color color) {
    if (color == Color::WHITE) return Color::BLACK;
    if (color == Color::BLACK) return Color::WHITE;
    return Color::UNCOLORED;
}

// Vertices are numbered from 1. Index 0 is unused.
bool twocolor(const Graph& graph, std::vector<Color>& color) {
    color.assign(graph.size(), Color::UNCOLORED);
    std::queue<std::size_t> queue;
    for (std::size_t root = 1; root < graph.size(); ++root) {
        if (color[root] != Color::UNCOLORED) continue;
        color[root] = Color::WHITE;
        queue.push(root);
        while (!queue.empty()) {
            const auto v = queue.front();
            queue.pop();
            for (const auto u : graph[v]) {
                if (color[u] == Color::UNCOLORED) {
                    color[u] = complement(color[v]);
                    queue.push(u);
                } else if (color[u] == color[v]) {
                    return false;
                }
            }
        }
    }
    return true;
}

Graph make_graph(std::size_t n,
                 std::initializer_list<std::pair<std::size_t, std::size_t>> edges) {
    Graph graph(n + 1);
    for (const auto& [u, v] : edges) {
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    return graph;
}

bool check(const char* name, const Graph& graph, bool expected) {
    std::vector<Color> color;
    const bool bipartite = twocolor(graph, color);
    std::cout << name << ": " << (bipartite ? "bipartite" : "not bipartite") << '\n';
    if (bipartite != expected) return false;
    if (!bipartite) return true;
    for (std::size_t v = 1; v < graph.size(); ++v) {
        if (color[v] == Color::UNCOLORED) return false;
        for (const auto u : graph[v]) {
            if (color[u] == color[v]) return false;
        }
        std::cout << "  " << v << ": " << (color[v] == Color::WHITE ? "WHITE" : "BLACK") << '\n';
    }
    return true;
}

int main() {
    bool ok = true;
    ok &= check("Single edge", make_graph(2, {{1, 2}}), true);
    ok &= check("Square", make_graph(4, {{1, 2}, {2, 3}, {3, 4}, {4, 1}}), true);
    ok &= check("Triangle", make_graph(3, {{1, 2}, {2, 3}, {3, 1}}), false);
    ok &= check("Disconnected with isolate", make_graph(5, {{1, 2}, {3, 4}}), true);
    ok &= check("Odd cycle in second component",
                make_graph(5, {{1, 2}, {3, 4}, {4, 5}, {5, 3}}), false);
    ok &= check("Self-loop", make_graph(1, {{1, 1}}), false);
    ok &= check("Empty graph", make_graph(0, {}), true);
    return ok ? 0 : 1;
}

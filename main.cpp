#include "Graph.h"

#include <exception>
#include <iostream>
#include <string>
#include <vector>

namespace {

void printOrder(const std::string& label, const std::vector<int>& order) {
    std::cout << label << ":";
    for (int v : order) {
        std::cout << ' ' << v;
    }
    std::cout << '\n';
}

}  // namespace

int main() {
    try {
        int vertices = 0;
        int edges = 0;

        std::cout << "Number of vertices and edges: ";
        if (!(std::cin >> vertices >> edges) || vertices <= 0 || edges < 0) {
            std::cerr << "Error: enter a positive vertex count and an edge count.\n";
            return 1;
        }

        Graph graph(vertices);

        std::cout << "Enter each edge as two vertices (0 to " << vertices - 1 << "):\n";
        for (int i = 0; i < edges; ++i) {
            int u = 0;
            int v = 0;
            if (!(std::cin >> u >> v)) {
                std::cerr << "Error: could not read edge " << i + 1 << ".\n";
                return 1;
            }
            graph.addEdge(u, v);
        }

        int start = 0;
        std::cout << "Start vertex: ";
        if (!(std::cin >> start)) {
            std::cerr << "Error: could not read the start vertex.\n";
            return 1;
        }

        std::cout << '\n';
        printOrder("BFS", graph.bfs(start));
        printOrder("DFS", graph.dfs(start));
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << '\n';
        return 1;
    }
    return 0;
}

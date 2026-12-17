#include "Graph.h"

#include <cassert>
#include <iostream>
#include <stdexcept>
#include <vector>

int main() {
    Graph g(6);
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(4, 5);

    assert((g.bfs(0) == std::vector<int>{0, 1, 2, 3, 4, 5}));
    assert((g.dfs(0) == std::vector<int>{0, 1, 3, 4, 5, 2}));

    // Unreachable vertices are not visited.
    Graph split(3);
    split.addEdge(0, 1);
    assert((split.bfs(0) == std::vector<int>{0, 1}));
    assert((split.dfs(2) == std::vector<int>{2}));

    // Invalid vertices are rejected.
    bool thrown = false;
    try {
        g.bfs(6);
    } catch (const std::out_of_range&) {
        thrown = true;
    }
    assert(thrown);

    std::cout << "All tests passed.\n";
    return 0;
}

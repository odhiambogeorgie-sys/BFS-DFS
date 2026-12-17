#ifndef GRAPH_H
#define GRAPH_H

#include <vector>

// Undirected, unweighted graph stored as an adjacency list.
// Vertices are numbered from 0 to size() - 1.
class Graph {
public:
    explicit Graph(int vertices);

    // Connects u and v. Throws std::out_of_range for an invalid vertex.
    void addEdge(int u, int v);

    int size() const;

    // Each traversal returns the vertices in the order they were visited.
    // Only vertices reachable from 'start' are included.
    std::vector<int> bfs(int start) const;
    std::vector<int> dfs(int start) const;

private:
    std::vector<std::vector<int>> adj_;

    void checkVertex(int v) const;
    void dfsVisit(int u, std::vector<bool>& visited, std::vector<int>& order) const;
};

#endif

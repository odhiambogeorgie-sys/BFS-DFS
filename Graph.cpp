#include "Graph.h"

#include <queue>
#include <stdexcept>

Graph::Graph(int vertices) {
    if (vertices < 0) {
        throw std::invalid_argument("vertex count cannot be negative");
    }
    adj_.resize(vertices);
}

void Graph::addEdge(int u, int v) {
    checkVertex(u);
    checkVertex(v);
    adj_[u].push_back(v);
    adj_[v].push_back(u);
}

int Graph::size() const {
    return static_cast<int>(adj_.size());
}

// Breadth First Search: explores level by level using a queue.
std::vector<int> Graph::bfs(int start) const {
    checkVertex(start);

    std::vector<bool> visited(adj_.size(), false);
    std::vector<int> order;
    std::queue<int> pending;

    visited[start] = true;
    pending.push(start);

    while (!pending.empty()) {
        int u = pending.front();
        pending.pop();
        order.push_back(u);

        for (int v : adj_[u]) {
            if (!visited[v]) {
                visited[v] = true;
                pending.push(v);
            }
        }
    }
    return order;
}

// Depth First Search: follows one path as far as possible, then backtracks.
std::vector<int> Graph::dfs(int start) const {
    checkVertex(start);

    std::vector<bool> visited(adj_.size(), false);
    std::vector<int> order;
    dfsVisit(start, visited, order);
    return order;
}

void Graph::dfsVisit(int u, std::vector<bool>& visited, std::vector<int>& order) const {
    visited[u] = true;
    order.push_back(u);

    for (int v : adj_[u]) {
        if (!visited[v]) {
            dfsVisit(v, visited, order);
        }
    }
}

void Graph::checkVertex(int v) const {
    if (v < 0 || v >= size()) {
        throw std::out_of_range("vertex is out of range");
    }
}

# BFS and DFS in C++

A small, clear implementation of the two basic graph traversal algorithms:
**Breadth First Search (BFS)** and **Depth First Search (DFS)**.

## Example graph

```
        0
      /   \
     1     2
    / \     \
   3   4 --- 5
```

Starting from vertex `0`:

| Traversal | Visit order   |
|-----------|---------------|
| BFS       | 0 1 2 3 4 5   |
| DFS       | 0 1 3 4 5 2   |

## Algorithms

### BFS
1. Mark the start vertex as visited and add it to a queue.
2. Remove the front vertex from the queue and output it.
3. Mark each unvisited neighbour as visited and add it to the queue.
4. Repeat steps 2 and 3 until the queue is empty.

### DFS
1. Mark the current vertex as visited and output it.
2. For each unvisited neighbour, apply DFS recursively.
3. Backtrack when no unvisited neighbour remains.

## Project structure

```
.
├── include/Graph.h        Graph class declaration
├── src/Graph.cpp          BFS and DFS implementation
├── src/main.cpp           Command line program
├── tests/test_graph.cpp   Tests
├── example.txt            Sample input
└── Makefile
```

## Getting started

You need a C++11 compiler and `make`.

```bash
make          # build
make run      # run with the example graph
make test     # run the tests
./bfs-dfs     # enter your own graph
```

Without `make`:

```bash
g++ -std=c++11 -Iinclude src/main.cpp src/Graph.cpp -o bfs-dfs
```

## Input format

```
V E        number of vertices and edges
u v        one line for each of the E edges
s          start vertex
```

Vertices are numbered from `0` to `V - 1`, and edges are undirected.

## Complexity

| Algorithm | Time     | Extra space | Data structure |
|-----------|----------|-------------|----------------|
| BFS       | O(V + E) | O(V)        | Queue          |
| DFS       | O(V + E) | O(V)        | Recursion      |

DFS is recursive, so a very long path (hundreds of thousands of vertices)
could overflow the call stack.

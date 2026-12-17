CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic -Iinclude

bfs-dfs: src/main.cpp src/Graph.cpp include/Graph.h
	$(CXX) $(CXXFLAGS) src/main.cpp src/Graph.cpp -o $@

test_graph: tests/test_graph.cpp src/Graph.cpp include/Graph.h
	$(CXX) $(CXXFLAGS) tests/test_graph.cpp src/Graph.cpp -o $@

run: bfs-dfs
	./bfs-dfs < example.txt

test: test_graph
	./test_graph

clean:
	rm -f bfs-dfs test_graph

.PHONY: run test clean

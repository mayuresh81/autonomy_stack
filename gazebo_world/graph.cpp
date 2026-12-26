// graph.cpp

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <utility>
#include <cmath>

#include "graph.h"

const std::vector<Point> poses{
    {16, -94}, // Node 0
    {16, -54}, // Node 1
    {-8, -22}, // Node 2
    {-8, 4},   // Node 3
    {14.5, 4}, // Node 4 -> Bank
    {35, 4},   // Node 5
    {-68, 2},  // Node 6 -> Clubhouse
    {-34, 28}, // Node 7
    {-7, 48}   // Node 8 -> Supermarket
};

const std::vector<std::pair<int, int>> edges{
    {0, 1}, {1, 2}, {1, 5}, {2, 3}, {2, 6}, {3, 4},
    {3, 7}, {4, 5}, {5, 8}, {6, 7}, {7, 8}
};

Graph::Graph() : graph(poses.size()) {
    for (auto [u, v] : edges) {
        double d = dist(poses[u], poses[v]);

        graph[u].push_back({v, d});
        graph[v].push_back({u, d});
    }
}

void Graph::display_graph() {
    for (size_t i = 0; i < graph.size(); ++i) {
        std::cout << i << " (" << poses[i].x << ", " << poses[i].y << "):";

        for (const Edge& e : graph[i]) {
            std::cout << " -> " << e.to_node << " [" << e.cost << ']';
        }

        std::cout << '\n';
    }
};

double Graph::dist(const Point& a, const Point& b) const {
    return std::abs(a.x - b.x) + std::abs(a.y - b.y);
}
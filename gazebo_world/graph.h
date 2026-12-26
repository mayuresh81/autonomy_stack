// graph.h

#pragma once

#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <utility>
#include <cmath>

struct Point {
    double x, y;
};

struct Edge{
    int to_node;
    double cost;
};

extern const std::vector<Point> poses;

extern const std::vector<std::pair<int, int>> edges;

class Graph {
protected:
    double dist(const Point& a, const Point& b) const;

public:
    std::vector<std::vector<Edge>> graph;
    Graph();
    void display_graph();
};
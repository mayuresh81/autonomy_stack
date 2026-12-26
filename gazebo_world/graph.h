// graph.h

#pragma once

#include <iostream>
#include <string>
#include <vector>
#include "../include/geometry.h"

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
#pragma once

#include <cmath>
#include <functional>
#include <queue>
#include <vector>
#include "geometry.h"

struct Node {
    int parent = -1;
    double g_score = INFINITY;
    double h_score = 0.0;
    bool closed = false;
};

double heuristic(const std::vector<Point>& poses, int a, int b);

std::vector<int> a_star(const std::vector<std::vector<Edge>>& graph,
                        const std::vector<Point>& poses,
                        int start, int goal);
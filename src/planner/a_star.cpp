#include <algorithm>
#include <cmath>
#include <functional>
#include <iostream>
#include <queue>
#include <utility>
#include <vector>
#include "../../include/planner/a_star.h"


double heuristic(const std::vector<Point>& poses, int a, int b) {
    return std::hypot(poses[a].x - poses[b].x, poses[a].y - poses[b].y);
}

std::vector<int> a_star(const std::vector<std::vector<Edge>>& graph,
                        const std::vector<Point>& poses,
                        int start, int goal)
{
    std::vector<Node> nodes(graph.size());
    nodes[start].g_score = 0.0;
    nodes[start].h_score = heuristic(poses, start, goal);

    using QueueEntry = std::pair<double, int>;   // {f, node id}
    std::priority_queue<QueueEntry, std::vector<QueueEntry>,
                        std::greater<QueueEntry>> open_list;
    open_list.push({nodes[start].h_score, start});

    while (!open_list.empty()) {
        const int curr = open_list.top().second;
        open_list.pop();

        if (curr == goal) break;
        if (nodes[curr].closed) continue;
        nodes[curr].closed = true;

        for (const auto& child : graph[curr]) {
            const int next = child.to_node;
            const double new_g = nodes[curr].g_score + child.cost;

            if (new_g < nodes[next].g_score) {
                nodes[next].g_score = new_g;
                nodes[next].parent  = curr;
                nodes[next].h_score = heuristic(poses, next, goal);
                open_list.push({new_g + nodes[next].h_score, next});
            }
        }
    }

    if (nodes[goal].g_score == INFINITY) return {};

    std::vector<int> path{goal};
    for (int id = goal; id != start; ) {
        id = nodes[id].parent;
        path.push_back(id);
    }
    std::reverse(path.begin(), path.end());
    return path;
}

// int main() {
//     std::vector<Point> poses{{0, 0}, {3, 0}, {6, 0}};
//     std::vector<std::vector<Edge>> graph{
//         {{1, 3.0}, {2, 10.0}},
//         {{0, 3.0}, {2, 3.0}},
//         {{0, 10.0}, {1, 3.0}}
//     };

//     for (int id : a_star(graph, poses, 0, 2)) std::cout << id << ' ';
//     std::cout << '\n';   // expected: 0 1 2
// }
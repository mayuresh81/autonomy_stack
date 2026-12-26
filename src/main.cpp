#include <iostream>
#include "../gazebo_world/graph.h"
#include "../include/planner/a_star.h"


int main(){
    Graph g;
    // g.display_graph();

    std::vector<int> goals {4, 6, 8};
    int start = 0;

    for (const auto& goal : goals){
        std::vector<int> path = a_star(g.graph, poses, start, goal);
        for (int node : path) {
            std::cout << node << ' ';
        }
        std::cout << std::endl;
        start = goal;
    }
    
}
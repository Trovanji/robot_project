#include <vector>
#include <utility>

std::vector<std::pair<int,int>> plan_path(std::pair<int,int> start, std::pair<int,int> goal){
    std::vector<std::pair<int,int>> path;
    int x0 = start.first, y0 = start.second;
    int x1 = goal.first, y1 = goal.second;
    int steps = std::max(abs(x1 - x0), abs(y1 - y0));
    for(int i = 1; i <= steps; i++){
        int x = x0 + (x1 - x0) * i / steps;
        int y = y0 + (y1 - y0) * i / steps;
        path.push_back({x, y});
    }
    return path;
}
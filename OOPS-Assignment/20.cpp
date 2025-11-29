#include <iostream>
#include <vector>
#include <queue>
#include <functional>
int minCostToConnectRopes(const std::vector<int>& ropes) {
    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap(ropes.begin(), ropes.end());
    int totalCost = 0;
    while (minHeap.size()>1){
        int first = minHeap.top();
        minHeap.pop();
        int second = minHeap.top();
        minHeap.pop();
        int cost=first+second;
        totalCost += cost;
        minHeap.push(cost);
    }
    return totalCost;
}
int main(){
    std::vector<int> ropes = {4, 3, 2, 6};
    std::cout << "Minimum cost to connect ropes: " << minCostToConnectRopes(ropes) << "\n";
    return 0;
}
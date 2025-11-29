#include <iostream>
#include <vector>
#include <unordered_map>
std::vector<std::pair<int, int>> twoSum(const std::vector<int>& nums, int target) {
    std::vector<std::pair<int, int>> result;
    std::unordered_map<int, int> seen;

    for (int num : nums) {
        int complement = target - num;
        if (seen.find(complement) != seen.end()) {
            result.push_back({complement, num});
            seen.erase(complement); 
        } else {
            seen[num]++;
        }
    }
    return result;
}
int main() {
    std::vector<int> nums = {2, 7, 11, 15, 3, 6};
    int target = 9;
    std::vector<std::pair<int, int>> pairs = twoSum(nums, target);    
    std::cout << "Pairs summing to " << target << ":\n";
    for (const auto& p : pairs) {
        std::cout << "(" << p.first << ", " << p.second << ")\n";
    }
    return 0;
}
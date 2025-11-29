#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
std::vector<std::vector<std::string>> groupAnagrams(const std::vector<std::string>& strs) {
    std::unordered_map<std::string, std::vector<std::string>> map;

    for (const std::string& s : strs) {
        std::string key = s;
        std::sort(key.begin(), key.end()); // Sorting the string creates the key
        map[key].push_back(s);
    }   
    std::vector<std::vector<std::string>> result;
    for (auto& entry : map) {
        result.push_back(entry.second);
    }
    return result;
}
int main() {
    std::vector<std::string> words = {"eat", "tea", "tan", "ate", "nat", "bat"};
    auto groups = groupAnagrams(words);
    
    std::cout << "Anagram Groups:\n";
    for (const auto& group : groups) {
        std::cout << "[ ";
        for (const auto& word : group) std::cout << word << " ";
        std::cout << "]\n";
    }
    return 0;
}
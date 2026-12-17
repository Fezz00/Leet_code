#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include<string>

class Solution {
public:
    std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> groups;

        for (const auto& s : strs) {
            std::string key = s;
            std::sort(key.begin(), key.end());
            groups[key].push_back(s);
        }

        std::vector<std::vector<std::string>> result;
        for (auto& p : groups) {
            result.push_back(std::move(p.second));
        }
        return result;
    }
};

int main() {
    Solution solution;
    std::vector<std::string> input = {"eat", "tea", "tan", "ate", "nat", "bat"};
    std::vector<std::vector<std::string>> output = solution.groupAnagrams(input);

    for (const auto& group : output) {
        std::cout << "[";
        for (const auto& word : group) {
            std::cout << word << " ";
        }
        std::cout << "]" << std::endl;
    }

    return 0;
}
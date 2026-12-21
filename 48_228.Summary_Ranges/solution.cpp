#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>

class Solution {
public:
    std::vector<std::string> summaryRanges(std::vector<int>& nums) {
        std::vector<std::string> result;
        std::unordered_map<int, std::string> hash;
        for(auto& i : nums){
            hash[i] = std::to_string(i);
        }
        for(size_t i=0; i<nums.size(); i++){
            size_t r = i + 1;
            while(r < nums.size() && hash.contains(nums[r-1] + 1)){
                r++;
            }
            if(r != i+1){
                hash[nums[i]] += "->" + std::to_string(nums[r-1]);
            }
            result.push_back(hash[nums[i]]);
            i = r - 1;
        }
        return result;
    }
};

int main() {
    Solution solution;
    std::vector<int> nums = {0, 1, 2, 4, 5, 7};
    std::vector<std::string> ranges = solution.summaryRanges(nums);
    
    for(const auto& range : ranges) {
        std::cout << range << std::endl;
    }
    
    return 0;
}
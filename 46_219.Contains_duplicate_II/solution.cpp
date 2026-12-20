#include<iostream>
#include<vector>
#include<unordered_map>

class Solution {
public:
    bool containsNearbyDuplicate(std::vector<int>& nums, int k) {
        std::unordered_map<int, std::vector<int>> hash;
        int idx = 0;
        for(auto& i : nums){
            hash[i].push_back(idx);
            idx++;
        }
        for(auto& i : hash){
            for(int j = 1; j < i.second.size(); j++){
                if(i.second[j] - i.second[j-1] <= k){
                    return true;
                }
            }
        }
        return false;
    }
};

int main(){
    Solution s;
    std::vector<int> nums = {1,2,3,1};
    int k = 3;
    std::cout << s.containsNearbyDuplicate(nums, k) << std::endl; // Output: 1 (true)
    return 0;
}
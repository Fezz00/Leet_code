#include<iostream>
#include<vector>
#include<unordered_map>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::vector<int> result;
        std::unordered_map<int, int> hash;
        int index = 0;
        for(auto& i : nums){
            if(hash.count(i) && i + i == target)
                return {hash[i], index};
            hash[i] = index;
            index++;
        }

        std::sort(nums.begin(), nums.end());
        int size = nums.size();
        int l = 0;
        int r = size - 1;
        int temp = 0;
        while(l < r){
            temp = nums[l] + nums[r];
            if(temp == target){
                result.push_back(hash[nums[l]]);
                result.push_back(hash[nums[r]]);
                return result;
            }else if(temp > target){
                r--;
            }
            else{
                l++;
            }
        }
        return result;
    }
};

int main(){
    Solution s;
    std::vector<int> nums = {3, 2, 4};
    int target = 6;
    std::vector<int> result = s.twoSum(nums, target);
    for(auto& i : result){
        std::cout << i << " ";
    }
    return 0;
}
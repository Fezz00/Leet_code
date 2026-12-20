#include<iostream>
#include<vector>
#include<unordered_set>

class Solution {
public:
    int longestConsecutive(std::vector<int>& nums) {
        std::unordered_map<int, int> hash;
        for(auto& i : nums){
            hash[i] = 1;
        }
        int result = 0;
        for(auto& i : nums){
            if(!hash.contains(i))
                continue;
            int l = i-1;
            int r = i+1;
            while(hash.contains(l)){
                hash.erase(l);
                l--;
                hash[i]++;
            }
            while(hash.contains(r)){
                hash.erase(r);
                r++;
                hash[i]++;
            }
            if(result < hash[i])
                result = hash[i];
        }
        return result;
    }
};

int main(){
    Solution s;
    std::vector<int> nums = {100, 4, 200, 1, 3, 2};
    std::cout << s.longestConsecutive(nums) << std::endl;
    return 0;
}
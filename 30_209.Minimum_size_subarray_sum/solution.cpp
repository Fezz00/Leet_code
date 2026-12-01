#include<iostream>
#include<vector>

class Solution {
public:
    int minSubArrayLen(int target, std::vector<int>& nums) {
        int l = 0, sum = 0, best = INT_MAX;
        for (int r = 0; r < (int)nums.size(); r++) {
            sum += nums[r];
            while (sum >= target) {
                best = std::min(best, r - l + 1);
                sum -= nums[l];
                l++;
            }
        }
        return best == INT_MAX ? 0 : best;
    }
};
int main(){
    Solution s;
    std::vector<int> nums = {12,28,83,4,25,26,25,2,25,25,25,12};
    int target = 213;
    std::cout << s.minSubArrayLen(target, nums) << std::endl;
    return 0;
}
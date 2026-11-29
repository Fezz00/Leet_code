#include<iostream>
#include<vector>

class Solution {
public:
    int maxArea(std::vector<int>& height) {
        int l = 0, r = height.size() - 1, result = 0;
        while (l < r) {
            result = std::max(result, (r - l) * std::min(height[l], height[r]));
            if (height[l] < height[r]) l++;
            else r--;
        }
        return result;
    }
};

int main(){
    Solution s;
    std::vector<int> height = {1,8,6,2,5,4,8,3,7};
    std::cout << s.maxArea(height) << std::endl;
    return 0;
}
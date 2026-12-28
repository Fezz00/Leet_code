#include<iostream>
#include<vector>

class Solution {
public:
    int maxArea(std::vector<int>& height) {
        int result = 0;
        int diff = 0;
        int l = 0;
        int r = (int)height.size() - 1;
        while(l < r){
            diff = std::min(height[l], height[r]);
            diff *= r - l;
            result = std::max(result, diff);
            if(height[l] < height[r])
                l++;
            else
                r--;
        }
        return result;
    }
};

int main(){
    Solution s;
    std::vector<int> input = {1,8,6,2,5,4,8,3,7};
    std::cout << s.maxArea(input) << std::endl;
    return 0;
}

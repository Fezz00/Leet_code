#include<iostream>
#include<vector>
#include<algorithm>

class Solution {
public:
    std::vector<std::vector<int>> threeSum(std::vector<int>& nums) {
        int size = nums.size();
        std::vector<int> sorted = nums;
        std::vector<std::vector<int>> result;
        std::sort(sorted.begin(), sorted.end());

        for (int i = 0; i < size - 2; i++) {
            if (sorted[i] > 0) break;
            if (i > 0 && sorted[i] == sorted[i-1]) continue;

            int l = i + 1;
            int r = size - 1;
            int sum = -1 * sorted[i];

            while (l < r) {
                int s = sorted[l] + sorted[r];
                if (s < sum) {
                    l++;
                } else if (s > sum) {
                    r--;
                } else {
                    result.push_back({sorted[i], sorted[l], sorted[r]});
                    l++;
                    r--;
                    while (l < r && sorted[l] == sorted[l-1]) l++;
                }
            }
        }
        return result;
    }
};

int main() {
    Solution solution;
    std::vector<int> nums = {-1, 0, 1, 2, -1, -4};
    std::vector<std::vector<int>> result = solution.threeSum(nums);

    for (const auto& triplet : result) {
        std::cout << "[";
        for (size_t i = 0; i < triplet.size(); ++i) {
            std::cout << triplet[i];
            if (i < triplet.size() - 1) {
                std::cout << ", ";
            }
        }
        std::cout << "]" << std::endl;
    }

    return 0;
}
#include<iostream>
#include<vector>

class Solution {
public:
    std::vector<std::vector<int>> insert(std::vector<std::vector<int>>& intervals, std::vector<int>& newInterval) {
        intervals.push_back(newInterval);
        std::sort(intervals.begin(), intervals.end());
        std::vector<int> temp = intervals[0];
        std::vector<std::vector<int>> result;
        for(size_t i=0; i<intervals.size()-1; i++){
            if(temp[1] >= intervals[i+1][0]){
                temp[1] = std::max(temp[1], intervals[i+1][1]);
            }
            else{
                result.push_back(temp);
                temp = intervals[i+1];
            }
        }
        result.push_back(temp);
        return result;
    }
};

int main() {
    Solution solution;
    std::vector<std::vector<int>> intervals = {{1, 3}, {6, 9}};
    std::vector<int> newInterval = {2, 5};
    std::vector<std::vector<int>> result = solution.insert(intervals, newInterval);
    
    for (const auto& interval : result) {
        std::cout << "[" << interval[0] << ", " << interval[1] << "] ";
    }
    std::cout << std::endl;

    return 0;
}
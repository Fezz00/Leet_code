#include<iostream>
#include<vector>

class Solution {
public:
    int findMinArrowShots(std::vector<std::vector<int>>& points) {
        int result = (int)points.size();
        std::sort(points.begin(), points.end());

        for(int i = 0; i + 1 < (int)points.size(); i++){
            if(points[i+1][0] <= points[i][1]){
                result--;
                points[i+1][1] = std::min(points[i][1], points[i+1][1]);
            }
        }
        return result;
    }
};

int main() {
    Solution solution;
    std::vector<std::vector<int>> points = {{10,16},{2,8},{1,6},{7,12}};
    int result = solution.findMinArrowShots(points);
    std::cout << "Minimum number of arrows to burst all balloons: " << result << std::endl;
    return 0;
}
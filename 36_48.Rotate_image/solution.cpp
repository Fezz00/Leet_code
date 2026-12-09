#include<iostream>
#include<vector>

class Solution {
public:
    void rotate(std::vector<std::vector<int>>& matrix) {
        int size = matrix.size();
        int r = size - 1;
        int l = 0;
        int temp = 0;
        while(r >= 0){
            for(int i=0; i<r; i++){
                temp = matrix[r][i];
                matrix[r][i] = matrix[i][r];
                matrix[i][r] = temp;
            }
            r--;
        }
        for(int row=0; row<size; row++){
            l = 0;
            r = size - 1;
            while(l < r){
                temp = matrix[row][l];
                matrix[row][l] = matrix[row][r];
                matrix[row][r] = temp;
                l++;
                r--;
            }
        }
    }
};

int main(){
    Solution s;
    std::vector<std::vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
    s.rotate(matrix);
    for(int i=0; i<matrix.size(); i++){
        for(int j=0; j<matrix[i].size(); j++){
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}
#include<iostream>
#include<vector>

class Solution {
public:
    void setZeroes(std::vector<std::vector<int>>& matrix) {
        int row_indexes[(int)matrix[0].size()];
        for(size_t i=0; i<matrix[0].size(); i++){
            row_indexes[i] = 0;
        }
        for(size_t i=0; i<matrix.size(); i++){
            for(size_t j=0; j<matrix[i].size(); j++){
                if(matrix[i][j] == 0){
                    row_indexes[j] = 1;
                }
            }
        }

        for(size_t i=0; i<matrix.size(); i++){
            for(size_t j=0; j<matrix[i].size(); j++){
                if(matrix[i][j] == 0){
                    for(size_t k=0; k<matrix[i].size(); k++){
                        matrix[i][k] = 0;
                    }
                    break;
                }
                if(row_indexes[j] == 1){
                    matrix[i][j] = 0;
                }
            }
        }
    }
};

int main(){
    Solution s;
    std::vector<std::vector<int>> matrix = {{1,1,1},{1,0,1},{1,1,1}};
    s.setZeroes(matrix);
    for(size_t i=0; i<matrix.size(); i++){
        for(size_t j=0; j<matrix[i].size(); j++){
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }
}
#include<iostream>
#include<vector>

class Solution {
public:
    std::vector<int> spiralOrder(std::vector<std::vector<int>>& matrix) {
        std::vector<int> result;
        int l = (int)matrix[0].size() - 1;
        for(int i=0; i<(int)matrix[0].size(); i++){
            result.push_back(matrix[0][i]);
        }
        for(int i=1; i<(int)matrix.size(); i++){
            result.push_back(matrix[i][l]);
        }
        l = (int)matrix[0].size() - 2;
        for(int i=(int)matrix.size()-1; i>0; i--){
            if(i == (int)matrix.size()-1){
                for(int j=l; j>=0; j--){
                    result.push_back(matrix[i][j]);
                }
            } else if(l >= 0){
                result.push_back(matrix[i][0]);
            }
        }
        if(matrix.size() > 2 && matrix[0].size() > 2){
            std::vector<std::vector<int>> inner;
            for(int i=1; i<(int)matrix.size()-1; i++){
                inner.push_back(std::vector<int>(matrix[i].begin()+1, matrix[i].end()-1));
            }
            std::vector<int> rest = spiralOrder(inner);
            result.insert(result.end(), rest.begin(), rest.end());
        }
        return result;
    }
};

int main(){
    Solution s;
    std::vector<std::vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
    std::vector<int> result = s.spiralOrder(matrix);
    for(int i=0; i<result.size(); i++){
        std::cout<<result[i]<<" ";
    }
    return 0;
}
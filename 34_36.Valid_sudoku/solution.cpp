#include<iostream>
#include<vector>
#include<unordered_map>

class Solution {
private:
    int size = 9;
    std::unordered_map<char, int> nums;
public:
    void res_hash(std::unordered_map<char, int>& hash){
        for(int i=0; i<size; i++)
            hash['1' + i] = 1;
    }
    bool row_check(std::vector<std::vector<char>>& board){
        for(int i=0; i<size; i++){
            res_hash(nums);
            for(int j=0; j<size; j++){
                char c = board[i][j];
                if(c == '.') continue;
                if(nums[c] == 0) return false;
                nums[c]--;
            }
        }
        return true;
    }
    bool column_check(std::vector<std::vector<char>>& board){
        for(int i=0; i<size; i++){
            res_hash(nums);
            for(int j=0; j<size; j++){
                char c = board[j][i];
                if(c == '.') continue;
                if(nums[c] == 0) return false;
                nums[c]--;
            }
        }
        return true;
    }
    bool box_check(std::vector<std::vector<char>>& board){
        for(int br=0; br<size; br+=3){
            for(int bc=0; bc<size; bc+=3){
                res_hash(nums);
                for(int i=br; i<br+3; i++){
                    for(int j=bc; j<bc+3; j++){
                        char c = board[i][j];
                        if(c == '.') continue;
                        if(nums[c] == 0) return false;
                        nums[c]--;
                    }
                }
            }
        }
        return true;
    }
    bool isValidSudoku(std::vector<std::vector<char>>& board) {
        return row_check(board) && column_check(board) && box_check(board);
    }
};

int main(){
    Solution s;
    std::vector<std::vector<char>> board = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };
    std::cout << s.isValidSudoku(board) << std::endl;   // 1 (valid)

    std::vector<std::vector<char>> bad = board;
    bad[0][0] = '8';                                    // 8 twice in column 0 and in the top-left box
    std::cout << s.isValidSudoku(bad) << std::endl;     // 0 (invalid)
    return 0;
}

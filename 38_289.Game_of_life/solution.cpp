#include<iostream>
#include<vector>

class Solution {
public:
    void gameOfLife(std::vector<std::vector<int>>& board) {
        std::vector<std::vector<int>> old = board;
        int zeros = 0;
        int ones = 0;
        int index = 0;
        for(int i=0; i<(int)board.size(); i++){
            for(int j=0; j<(int)board[i].size(); j++){
                index = j;
                if((i-1) >= 0){
                    if(old[i-1][j] == 0)
                        zeros++;
                    else
                        ones++;
                }
                if((i+1) < (int)board.size()){
                    if(old[i+1][j] == 0)
                        zeros++;
                    else
                        ones++;
                }
                if((j-1) >= 0){
                    if(old[i][j-1] == 0)
                        zeros++;
                    else
                        ones++;
                }
                if((j+1) < (int)board[i].size()){
                    if(old[i][j+1] == 0)
                        zeros++;
                    else
                        ones++;
                }
                if((i-1) >= 0 && (j-1) >= 0){
                    if(old[i-1][j-1] == 0)
                        zeros++;
                    else
                        ones++;
                }
                if((i-1) >= 0 && (j+1) < (int)board[i].size()){
                    if(old[i-1][j+1] == 0)
                        zeros++;
                    else
                        ones++;
                }
                if((i+1) < (int)board.size() && (j-1) >= 0){
                    if(old[i+1][j-1] == 0)
                        zeros++;
                    else
                        ones++;
                }
                if((i+1) < (int)board.size() && (j+1) < (int)board[i].size()){
                    if(old[i+1][j+1] == 0)
                        zeros++;
                    else
                        ones++;
                }
                if(old[i][index] == 1){
                    if(ones < 2)
                        board[i][index] = 0;
                    else if(ones == 2 || ones == 3)
                        board[i][index] = 1;
                    else if(ones > 3)
                        board[i][index] = 0;
                }
                else{
                    if(ones == 3)
                        board[i][index] = 1;
                }
                zeros = 0;
                ones = 0;
                index = 0;
            }
        }
    }
};

int main(){
    Solution s;
    std::vector<std::vector<int>> board = {{0,1,0},{0,0,1},{1,1,1},{0,0,0}};
    s.gameOfLife(board);
    for(int i=0; i<(int)board.size(); i++){
        for(int j=0; j<(int)board[i].size(); j++){
            std::cout << board[i][j] << " ";
        }
        std::cout << std::endl;
    }
}
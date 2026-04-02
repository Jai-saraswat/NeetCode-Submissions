#include<bits/stdc++.h>
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int, unordered_map<char,int>> row;
        unordered_map<int, unordered_map<char,int>> col;
        unordered_map<int, unordered_map<char,int>> grid;


        for(int i =0; i<9; i++){
            for(int j =0; j<9; j++){
                int current_grid = (i/3)*3 + (j/3);
                if(board[i][j] != '.'){
                    if(row[i][board[i][j]] == 0 && col[j][board[i][j]] == 0 && grid[current_grid][board[i][j]] == 0){
                    row[i][board[i][j]]++;
                    col[j][board[i][j]]++;
                    grid[current_grid][board[i][j]]++;
                    }
                    else{
                        return false;
                    }
                }
            }
        }
        return true;
    }
};

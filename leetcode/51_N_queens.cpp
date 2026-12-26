#include<bits/stdc++.h>
using namespace std;


class Solution {
public:

    int isSafe(vector<string> &board, int i, int j){
        int safe = 1;

        //check its column
        for(int x=0; x<i; x++){
            if(board[x][j] == 'Q'){
                safe = 0;
                break;
            }
        }

        //check its row
        if(safe){
            for(int y=0; y<board.size(); y++){
                if(board[i][y] == 'Q'){
                    safe = 0;
                    break;
                }
            }
        }

        //check diagonals
        if(safe){
            for(int k=1; i-k>=0 && j-k>=0; k++){
                if(board[i-k][j-k] == 'Q'){
                    safe = 0;
                    break;
                }
            }
        }
        if(safe){
            for(int k=1; i-k>=0 && j+k<board.size(); k++){
                if(board[i-k][j+k] == 'Q'){
                    safe = 0;
                    break;
                }
            }
        }
        
        return safe;
    }

    void backtrack(vector<vector<string>> &ans, int row, vector<string> &board){
        if(row == board.size()){
            ans.push_back(board);
            return;
        }

        for(int j=0; j<board.size(); j++){
            if(isSafe(board, row, j)){
                board[row][j] = 'Q';
                backtrack(ans, row+1, board);
                board[row][j] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));

        int row = 0;

        //go row by row placing queens at each spot;
        for(int j=0; j<board.size(); j++){
            if(isSafe(board, row, j)){
                board[row][j] = 'Q';
                backtrack(ans, row+1, board);
                board[row][j] = '.';
            }
        }

        return ans;
    }
};
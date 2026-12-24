#include<bits/stdc++.h>
using namespace std;

class Solution {
public:

    void setZeroes(vector<vector<int>>& matrix) {
        
        int firstRowFlag = 0;
        int firstColumnFlag = 0;

        for(int i=0; i<matrix.size(); i++){
            if(matrix[i][0] == 0) firstColumnFlag = 1;
        }
        for(int j=0; j<matrix[0].size(); j++){
            if(matrix[0][j] == 0) firstRowFlag = 1;
        }
        
        //find out which rows and columns need to be 0s
        for(int i=0; i<matrix.size(); i++){
            for(int j=0; j<matrix[i].size(); j++){
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0;
                    matrix[0][j] = 0; 
                }
            }
        }

        //set the rows 0
        for(int i=1; i<matrix.size(); i++){
            if(matrix[i][0] == 0){
                for(int j=1; j<matrix[i].size(); j++) matrix[i][j] = 0 ;
            }
        }

        //set columns 0
        for(int j=1; j<matrix[0].size(); j++){
            if(matrix[0][j] == 0){
                for(int i=1; i<matrix.size(); i++) matrix[i][j] = 0;
            }
        }

        //for first row and column
        if(firstRowFlag) for(int j=1; j<matrix[0].size(); j++) matrix[0][j] = 0;
        if(firstColumnFlag) for(int i=1; i<matrix.size(); i++) matrix[i][0] = 0;
    }
};
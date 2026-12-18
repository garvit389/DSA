#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    //if 1 then dfs until all 1s become 2s
    //if 0 then skip
    //if 2 then skip

    void dfs(vector<vector<int>> &grid, int x, int y, int &area){
        grid[x][y] = 2;
        area++;

        if(x+1<grid.size() && grid[x+1][y]==1){
            dfs(grid, x+1, y, area);
        }
        if(x-1>=0 && grid[x-1][y]==1){
            dfs(grid, x-1, y, area);
        }
        if(y+1<grid[0].size() && grid[x][y+1]==1){
            dfs(grid, x, y+1, area);
        }
        if(y-1>=0 && grid[x][y-1]==1){
            dfs(grid, x, y-1, area);
        }
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int max_area = 0;
        int area = 0;
        for(int i=0; i<grid.size(); i++){
            for(int j =0; j<grid[0].size(); j++){
                if(grid[i][j] == 1){
                    area = 0;
                    dfs(grid, i, j, area);
                    max_area = max(area, max_area);
                }
            }
        }

        return max_area;
    }
};
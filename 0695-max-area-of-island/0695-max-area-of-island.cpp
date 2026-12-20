class Solution {
public:
    const int dirs[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int max_area=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                int area=0;
                if(grid[i][j]==1){
                    dr(grid,i,j,area);
                    max_area=max(max_area,area);
                }
            }
        }
        return max_area;
    }
    void dr(vector<vector<int>>&grid,int x,int y,int& area){
        grid[x][y]=0;area++;
        for(auto d:dirs){
            int i=x+d[0],j=y+d[1];
            if(i<0||i>=grid.size()||j<0||j>=grid[0].size())continue;
            if(grid[i][j]!=1)continue;
            dr(grid,i,j,area);
        }
    }
};
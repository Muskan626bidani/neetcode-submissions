class Solution {
public:
void dfs(int i,int j,vector<vector<int>>&grid,int & area){
    if(i>=grid.size()||i<0||j<0||j>=grid[0].size())return;
    
        if(grid[i][j]==1)
        {
            // cout<<i<< " "<<j<<"\n";
            area++;
            grid[i][j]=0;
            dfs(i+1,j,grid,area);
            dfs(i,j+1,grid,area);
            dfs(i-1,j,grid,area);
            dfs(i,j-1,grid,area);
        }
        
        return;
}
    int maxAreaOfIsland(vector<vector<int>>& grid) {
         int maxArea=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){

                if(grid[i][j]==1){
                    int area=0;
                    dfs(i,j,grid,area);
                    maxArea=max(maxArea,area);
                }
            }
        }
        return maxArea;
    }
};

class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        
        int maxArea=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){
                    int count=0;
                    dfs(grid,i,j,m,n,count);
                    maxArea=max(maxArea,count);
                }
            }
        }
     return maxArea;   
    }
    void dfs(vector<vector<int>>& grid,int i, int j, int m, int n,int &count){
        if(i<0 || j<0 || i>=m || j>=n || grid[i][j]==0){
            return;
        }
        grid[i][j]=0;
        count++;
        //call dfs for all 4 directions
        dfs(grid,i+1,j,m,n,count);
        dfs(grid,i-1,j,m,n,count);
        dfs(grid,i,j+1,m,n,count);
        dfs(grid,i,j-1,m,n,count);
       
    }
};

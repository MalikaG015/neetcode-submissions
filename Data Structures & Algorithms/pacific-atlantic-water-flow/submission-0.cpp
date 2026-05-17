class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m=heights.size();
        int n=heights[0].size();
        vector<vector<bool>> pacific(m,vector<bool>(n,false));
        vector<vector<bool>> atlantic(m,vector<bool>(n,false));
        for(int i=0;i<m;i++){
            //dfs for pacific and atlantic
            dfs(heights, pacific,i,0);//left
            dfs(heights, atlantic,i,n-1);//right
        }
            for(int j=0;j<n;j++){
                dfs(heights,pacific,0,j);//top
                dfs(heights,atlantic,m-1,j);//bottom
            }  
        
        vector<vector<int>> result;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(pacific[i][j] && atlantic[i][j]){
                    result.push_back({i,j});
                }
            }
        }
      return result;  
    }
    void dfs(vector<vector<int>>& heights,vector<vector<bool>>& ocean, int x,int y){
        ocean[x][y]=true;
        vector<pair<int,int>> directions={{0,1},{0,-1},{1,0},{-1,0}};
        for(auto dir:directions){
            int newX=x+dir.first;
            int newY=y+dir.second;
            if(newX>=0 && newY>=0 && newX<heights.size() && newY<heights[0].size() && !ocean[newX][newY] && heights[newX][newY]>=heights[x][y]){
                dfs(heights,ocean,newX,newY);

            }
        }

    }
};

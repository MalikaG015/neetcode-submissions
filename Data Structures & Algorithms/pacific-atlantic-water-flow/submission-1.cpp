class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m=heights.size();
        int n=heights[0].size();
        vector<vector<bool>> pacific(m,vector<bool>(n,false));
        vector<vector<bool>> atlantic(m,vector<bool>(n,false));
        vector<vector<int>> res;

        for(int i=0;i<m;i++){
            dfs(heights,pacific,i,0,m,n);
            dfs(heights,atlantic,i,n-1,m,n);

        }
        for(int j=0;j<n;j++){
            dfs(heights,pacific,0,j,m,n);
            dfs(heights,atlantic,m-1,j,m,n);
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(pacific[i][j] && atlantic[i][j]){
                    res.push_back({i,j});
                }

            }
        }
        return res;
    }
    void dfs(vector<vector<int>>& heights,vector<vector<bool>>& ocean,int x,int y,int m,int n){
        ocean[x][y]=true;
        vector<pair<int,int>>directions={{-1,0},{1,0},{0,1},{0,-1}};
        for(auto dir:directions){
            int newX=x+dir.first;
            int newY=y+dir.second;
            if(newX>=0 && newX<m && newY>=0 && newY<n && !ocean[newX][newY] && heights[newX][newY]>=heights[x][y]){
                dfs(heights,ocean,newX,newY,m,n);
            }
        }
    }
};

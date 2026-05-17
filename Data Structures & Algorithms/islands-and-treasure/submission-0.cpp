class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int m=grid.size();
        int n=grid[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        vector<pair<int,int>> directions={{-1,0},{1,0},{0,-1},{0,1}};
        while(!q.empty()){
            auto [x,y]=q.front();
            q.pop();
            for(auto dir:directions){
            int newX= x+dir.first;
            int newY=y+dir.second;
            if(newX>=0 && newY>=0 && newX<m && newY<n && grid[newX][newY]==INT_MAX ){
                grid[newX][newY]=grid[x][y]+1;
                q.push({newX,newY});
            }
            }
        }
        
    }
};

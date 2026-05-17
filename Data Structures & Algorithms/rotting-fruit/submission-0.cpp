class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int freshCount=0;
        queue <pair<int,int>> q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                q.push({i,j});
                }
                else if(grid[i][j]==1){
                    freshCount++;
                }
            }
        }
        vector<pair<int,int>> directions={{0,1},{0,-1},{1,0},{-1,0}};
        int time=0;
        while(!q.empty()){
            int size=q.size();
            bool rotted=false;
            for(int i=0;i<size;i++){
            
            auto [x,y]=q.front();
            q.pop();
            for(auto dir:directions){
                int newX=x+dir.first;
                int newY=y+dir.second;
                if(newX>=0 && newY>=0 && newX<m && newY<n && grid[newX][newY]==1){
                    grid[newX][newY]=2;
                    q.push({newX,newY});
                    rotted=true;
                    freshCount--;
                }
                }
                }
            if(rotted) time++;
        }
        return freshCount==0?time:-1;
    }
};

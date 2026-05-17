class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>>q;
        int freshfruits=0;
        int minutes=0;
        int m=grid.size();
        int n=grid[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                else if(grid[i][j]==1){
                    freshfruits++;
                }
            }
        }
        vector<pair<int,int>> directions={{1,0},{-1,0},{0,1},{0,-1}};
        while(!q.empty()&& freshfruits > 0){
            int size=q.size();
            for(int i=0;i<size;i++){
                pair<int,int> temp=q.front();
                int x=temp.first;
                int y=temp.second;
                q.pop();
                for(auto dir:directions){
                    int newX=x+dir.first;
                    int newY=y+dir.second;
                    if(newX>=0 && newY>=0 && newX<m && newY<n && grid[newX][newY]==1){
                        grid[newX][newY]=2;
                        q.push({newX,newY});
                        freshfruits--;
                    }
                }

            }
            minutes++;
        }
        return freshfruits==0?minutes:-1;
    }
};

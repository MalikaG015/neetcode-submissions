class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n=grid.size();
        //heap, directions, visited grid
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        vector<pair<int,int>> directions={{0,1},{0,-1},{1,0},{-1,0}};
        vector<vector<bool>> visited(n,vector<bool>(n,false));
        pq.push({grid[0][0],{0,0}});
        visited[0][0]=true;
        while(!pq.empty()){
            auto [time,cell]=pq.top();
            pq.pop();
            int x=cell.first;
            int y=cell.second;

            if(x==n-1 && y==n-1) return time;
            for(auto& dir:directions){
                int nx=x+dir.first;
                int ny=y+dir.second;
                if(nx>=0 && nx<n && ny>=0 && ny<n && !visited[nx][ny]){
                    visited[nx][ny]=true;
                    pq.push({max(time,grid[nx][ny]),{nx,ny}});
                }
            }
        }
return -1;
        
    }
};

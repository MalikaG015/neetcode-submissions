class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        //no fo connected components= no of time dfs applied
        //put dfs in loop
        //create adjacency list
        vector<vector<int>> g(n+1);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            g[u].push_back(v);
            g[v].push_back(u);
            

        }
        vector<bool> vis(n+1,false);
        int count=0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
            dfs(g,i,vis);
            count++;
            }
        }
return count;
    }
    void dfs(vector<vector<int>>&g,int i,vector<bool> &vis){
        if(vis[i]==true) return;
        vis[i]=true;
        for(int j=0;j<g[i].size();j++){
            int v=g[i][j];
            dfs(g,v,vis);
        }

    }
};

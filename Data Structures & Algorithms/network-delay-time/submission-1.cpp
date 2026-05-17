class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        //dijkstra algorithm
        vector<int> time(n+1,INT_MAX);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> mh;
        
        
        vector<vector<pair<int,int>>> g(n+1);
        for(int i=0;i<times.size();i++){
            int u=times[i][0];
            int v=times[i][1];
            int w=times[i][2];
            g[u].push_back({v,w});
        }

        time[k]=0;
        mh.push({0,k});// time,src node
        while(!mh.empty()){
            //check whether node is used/blasted
           pair<int,int> data=mh.top();
           int t=data.first;
           int  u=data.second;
           mh.pop();
           if(t>time[u]){
            continue;
           }
           //iterate over adjacency list
           for(int i=0;i<g[u].size();i++){
            int v=g[u][i].first;
            int w=g[u][i].second;
            //check if anything needs to be changed in time array
            if(t+w<time[v]){
                time[v]=t+w;
                mh.push({t+w,v});
            }
           }
        }
        int maxTime=0;
        for(int i=1;i<=n;i++){
            if(time[i]==INT_MAX) return -1;
            maxTime=max(maxTime,time[i]);
        }
        return maxTime;      
    }
};

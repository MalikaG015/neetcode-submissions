class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        //dijkstra algorithm
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        vector<int>time(n+1,INT_MAX);
        vector<vector<pair<int,int>>>g(n+1);
        //creating adjacency list
        for(int i=0;i<times.size();i++){
            int u=times[i][0];
            int v=times[i][1];
            int w=times[i][2];
            g[u].push_back({v,w});
        }
        time[k]=0;
        //pq=time,node
        pq.push({0,k});
        while(!pq.empty()){
            pair<int,int> temp=pq.top();
            int t=temp.first;
            int u=temp.second;
            pq.pop();
            //continue...
            if(t>time[u]){
                continue;
            }

            //iterate over neighbours for u using adjacency list
            for(int i=0;i<g[u].size();i++){
                int v=g[u][i].first;
                int w=g[u][i].second;
                if(time[v]>t+w){
                    time[v]=t+w;
                    pq.push({t+w,v});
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

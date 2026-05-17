class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
    // min heap and adjacency list
    vector<vector<pair<int,int>>> g(n+1);
    for(int i=0;i<flights.size();i++){
        int u=flights[i][0];
        int v=flights[i][1];
        int cost=flights[i][2];
        g[u].push_back({v,cost});
    }
     priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>,greater<tuple<int,int,int>>> mh;
     mh.push({0,src,0}); //cost,src, k stops
     while(!mh.empty()){
       auto [cost,u,stops]=mh.top();
        mh.pop();
        if(u==dst){
            return cost;
        }
        if(stops>k){
            continue;
        }
        //iterate over adjacency list
        for(int i=0;i<g[u].size();i++){
            int v=g[u][i].first;
            int price=g[u][i].second;
            mh.push({cost+price,v,stops+1});
        }


     }
return -1;
        
    }
};

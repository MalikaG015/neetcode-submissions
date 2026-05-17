class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> g(numCourses);
        vector<int> inDegree(numCourses,0);
        for(int i=0;i<prerequisites.size();i++){
            int u=prerequisites[i][0];
            int v=prerequisites[i][1];
            g[v].push_back(u);//v is pre requisite for u so edge from v to u
            inDegree[u]++;
    }
    queue<int> q;
    for(int i=0;i<numCourses;i++){
        if(inDegree[i]==0){
            q.push(i);
        }
    }
    int takenCourses=0;
    vector<int> courseOrder;
    while(!q.empty()){
        int x=q.front();
        q.pop();
        takenCourses++;
        courseOrder.push_back(x);
        for(int j=0;j<g[x].size();j++){
           int dependent=g[x][j];
           inDegree[dependent]--;
           if(inDegree[dependent]==0){
            q.push(dependent);
           }
        }
    }
   return takenCourses==numCourses? courseOrder:vector<int>{};     
    }
};

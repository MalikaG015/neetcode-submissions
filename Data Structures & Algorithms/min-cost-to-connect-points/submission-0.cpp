class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        int ans=0;
        vector<vector<int>> edges;
        vector<int>comp(n);
        for(int i=0;i<n;i++){
            comp[i]=i;
        }
        //create edges according to given formula
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int weight=abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1]);
                edges.push_back({weight,i,j});
            }
            }
            //sort edges according to weight
            sort(edges.begin(),edges.end());
            // apply kruskal
            for(int i=0;i<edges.size();i++){
                int w=edges[i][0];
                int u=edges[i][1];
                int v=edges[i][2];
                int cu=find(u,comp);
                int cv=find(v,comp);
                if(cu!=cv){
                    comp[max(cu,cv)]=comp[min(cu,cv)];
                    ans+=w;
                }
            }
        
     return ans;  
    }
    int find(int x,vector<int> &comp){
        if(comp[x]==x) return x;
         comp[x]=find(comp[x],comp);
        return comp[x];
    }
};

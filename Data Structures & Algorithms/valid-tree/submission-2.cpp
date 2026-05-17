class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
//kruskal algorithm , in this there are no weights.
if(edges.size()!=n-1) return false;
vector<int> comp(n);
for(int i=0;i<n;i++){
    comp[i]=i;
}
//want u and v seperately
for(int i=0;i<edges.size();i++){
    //auto [u,v]=edges[i];
    int u=edges[i][0];
    int v=edges[i][1];
    int cu=find(u,comp);
    int cv=find(v,comp);
    if(cu==cv){
        return false;// means there is a loop
    }
    comp[max(cu,cv)]=comp[min(cu,cv)];
    }
    return true;
    }
    int find(int x,vector<int> &comp){
        if(x==comp[x]) return x;
        comp[x]=find(comp[x],comp);
        return comp[x];
    }
};

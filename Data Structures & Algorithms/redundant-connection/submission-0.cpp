class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int> comp(edges.size()+1);
        
        for(int i=0;i<edges.size();i++){
            comp[i]=i;
        }
        for(int i=0;i<edges.size();i++){
           int u=edges[i][0];
           int v=edges[i][1];
           int cu=find(u,comp);
           int cv=find(v,comp);
           if(cu==cv){
            //means same component
            return edges[i];

           }
           comp[max(cu,cv)]=comp[min(cu,cv)];

        }
      return {};  
    }
    int find(int x,vector<int> comp){
        if(comp[x]==x){
            return x;
        }
        comp[x]=find(comp[x],comp);
        return comp[x];
    }
};

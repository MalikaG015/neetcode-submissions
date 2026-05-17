class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> result;
        priority_queue<pair<int, vector<int>>> pq;
        for(auto const& point:points){
            int distance=point[0]*point[0] + point[1]*point[1];
            pq.push({distance,point});
            if(pq.size()>k){
                pq.pop();
            }
        }
        while(!pq.empty()){
            result.push_back(pq.top().second);
            pq.pop();
        } 
        return result;      
    }
};

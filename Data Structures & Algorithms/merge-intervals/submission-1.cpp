class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n=intervals.size();
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> result;
        vector<int> newInterval=intervals[0];
        result.push_back(newInterval);
        for(int i=1;i<n;i++){
            if(intervals[i][0]<=newInterval[1]){
                newInterval[1]=max(intervals[i][1],newInterval[1]);
                result[result.size() - 1][1] = newInterval[1];
            }
            else{
                newInterval=intervals[i];
                result.push_back(newInterval);
            }
        }
       return result; 
    }
};

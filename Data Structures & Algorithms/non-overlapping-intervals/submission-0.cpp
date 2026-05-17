class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int count=1;
        int prevInterval=0;
        //lambda function
        sort(intervals.begin(),intervals.end(),[](const vector<int>&a,const vector<int>&b){
            return a[1]<b[1];
        });
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]>=intervals[prevInterval][1]){
                count++;
                prevInterval=i;

            }

        }

        return intervals.size()-count;
    }
};

class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        for(int i=0;i<(1<<n);i++){
            vector<int> v;
            for(int j=0;j<n;j++){
                if((1<<j)&i){
                    v.push_back(nums[j]);
                }
            }
            if (find(ans.begin(), ans.end(), v) == ans.end()) {
                ans.push_back(v);
            }
        }
        
        return ans;
    }
};

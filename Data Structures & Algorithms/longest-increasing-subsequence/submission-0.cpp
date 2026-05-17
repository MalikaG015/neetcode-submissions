class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n);
        dp[0]=1;
        for(int i=1;i<n;i++){
            int s=0;
            for(int j=i-1;j>=0;j--){
                if(nums[i]>nums[j]){
                    s=max(s,dp[j]);

                }
            }
            dp[i]=s+1;
        }
       return *max_element(dp.begin(),dp.end()); 
    }
};

class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        int excludeFirst=robbed(nums,1,n-1);
        int excludeLast=robbed(nums,0,n-2);
        return max(excludeFirst,excludeLast);
    
    }
    int robbed(vector<int>& nums,int start,int end){
        int prev1=0;
        int prev2=0;
        for(int i=start;i<=end;i++){
            int curr=max(nums[i]+prev1,prev2);
            prev1=prev2;
            prev2=curr;
        }
        return prev2;
    }
};

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
//kadane's algorithm
int currSum=0;
int max_sum=INT_MIN;
for(int num:nums){
    currSum+=num;
    max_sum=max(currSum,max_sum);
    if(currSum<0){
        currSum=0;
    }
}
return max_sum;
    }
};

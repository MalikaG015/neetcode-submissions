class Solution {
    public int findMaxConsecutiveOnes(int[] nums) {
        int left=0;
        int zeros=0;
        int n=nums.length;
        int maxlen=Integer.MIN_VALUE;
        for(int right=0;right<n;right++){
            if(nums[right]==0){
                zeros++;
            }
            while(zeros>1){
                if(nums[left]==0){
                    zeros--;
                }
                left++;
            }
            maxlen=Math.max(maxlen,right-left+1);

        }
       return maxlen; 
    }
}

class Solution {
    public int[] getConcatenation(int[] nums) {
        int n=nums.length;
        int[] ans=new int[2*n];
        for(int i=0;i<2*n;i++){
            //0,1,2,3
            if(i<n){
             ans[i]=nums[i];
            }
            else{
                ans[i]=nums[i-n];
            }
            
            //4,5,6,7 n=4 
            //ans[4]=nums[0] i=4 n=4
            //ans[5]=nums[1] i=5 n=4
            //ans[6]=nums[2] i=6 n=4
        }
        return ans;
    }
}
//
//
//
//
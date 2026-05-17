class Solution {
    public int[] getConcatenation(int[] nums) {
        int n=nums.length;
        int[] ans=new int[2*n];
        for(int i=0;i<2*n;i++){
            if(i<n){
                ans[i]=nums[i];

            }
            else{
                //i==4 ans[4]==ans[0]
                //i==5 ans[5]==ans[1]
                //i==7 ans[7]==ans[3]
                ans[i]=ans[i-n];
            }
            
        }
        return ans;
    }
}
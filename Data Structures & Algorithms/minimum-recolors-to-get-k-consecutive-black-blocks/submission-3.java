class Solution {
    public int minimumRecolors(String blocks, int k) {
        int left=0;
        int n=blocks.length();
        int white=0;
        int ans=Integer.MAX_VALUE;
        for(int right=0;right<n;right++){
            if(blocks.charAt(right)=='W'){
                white++;
            }
            if(right-left+1>k){
                if(blocks.charAt(left)=='W'){
                    white--;
                }
                left++;
            }
            if(right-left+1==k){
                ans=Math.min(ans,white);
            }
        }
        return ans;
        
    }
}
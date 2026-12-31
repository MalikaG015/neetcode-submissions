class Solution {
    public int majorityElement(int[] nums) {
        int c=1;
        int cand=nums[0];
        for(int i=1;i<nums.length;i++){
            if(nums[i]==cand){
                c++;
            }
            else{
                if(c==0){
                    cand=nums[i];
                    c++;
                }
                else{
                    c--;
                }

            }
            

        }
        return cand;
    }
}
// nums = [5,5,1,1,1,5,5] n=7 n/2=3
//n/2+n/2=n.  [5,5,2,1,1,5,5]
//cancel and out
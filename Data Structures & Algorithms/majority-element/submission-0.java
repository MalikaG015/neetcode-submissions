class Solution {
    public int majorityElement(int[] nums) {
        //brute force-using maps
       //moore's voting algo
       int cand=0;
       int count=0;
       for(int num:nums){
        if(count==0){
            cand=num;
            count=1;
        }
        if(cand==num){
            count++;
        }
        else{
            count--;
        }
       }
return cand;
    }
}
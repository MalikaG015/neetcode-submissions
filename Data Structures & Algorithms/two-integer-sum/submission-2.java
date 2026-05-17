class Solution {
    public int[] twoSum(int[] nums, int target) {
        Map<Integer,Integer> mp=new HashMap<>();
        int[] arr=new int[2];
        for(int i=0;i<nums.length;i++){
            int complement=target-nums[i];//3:0
            if(mp.containsKey(complement)){
                arr[0]=mp.get(complement);
                arr[1]=i;

            }
            mp.put(nums[i],i);
        }
        return arr;
    }
}

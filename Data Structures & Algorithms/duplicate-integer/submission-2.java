class Solution {
    public boolean hasDuplicate(int[] nums) {
        Map<Integer,Integer> mp=new HashMap<>();
        for(int num:nums){
            if(mp.containsKey(num)){
                mp.put(num,mp.get(num)+1);
            }
            else{
                mp.put(num,1);
            }
        }
        //iterate over map
        for(Map.Entry<Integer,Integer> i:mp.entrySet()){
            if(i.getValue()>1){
                return true;
            }
        }
        return false;
    }
}
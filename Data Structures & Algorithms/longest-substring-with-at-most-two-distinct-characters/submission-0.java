class Solution {
    public int lengthOfLongestSubstringTwoDistinct(String s) {
        int left=0;
        int maxlen=Integer.MIN_VALUE;
        Map<Character,Integer> mp=new HashMap<>();
        for(int right=0;right<s.length();right++){
            //expand
            if(mp.containsKey(s.charAt(right))){
                mp.put(s.charAt(right),mp.get(s.charAt(right))+1);
            }
            else{
                mp.put(s.charAt(right),1);
            }

            while(mp.size()>2){
                mp.put(s.charAt(left),mp.get(s.charAt(left))-1);
                if(mp.get(s.charAt(left))==0){
                    mp.remove(s.charAt(left));
                }
                left++;

            }
            maxlen=Math.max(maxlen,right-left+1);

        }
        return maxlen;
    }
}
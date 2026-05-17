class Solution {
    public int lengthOfLongestSubstring(String s) {
        Set<Character> seen=new HashSet<>();
        int left=0;
        int right=0;
        int maxiStr=0;
        int n=s.length();
        while(right<n){
            char ch=s.charAt(right);
            while(seen.contains(ch)){
                seen.remove(s.charAt(left));
                left++;
            }
            seen.add(ch);
            maxiStr=Math.max(right-left+1,maxiStr);
            right++;
        }
       return maxiStr; 
    }
}

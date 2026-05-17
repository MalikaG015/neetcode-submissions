class Solution {
    public int numKLenSubstrNoRepeats(String s, int k) {
        int n=s.length();
        int left=0;
        int[] freq=new int[26];
        int count=0;
        for(int right=0;right<n;right++){
            freq[s.charAt(right)-'a']++;
            while(freq[s.charAt(right)-'a']>1 || right-left+1>k){
                freq[s.charAt(left)-'a']--;
                left++;
            }
            if(right-left+1==k){
                count++;
            }
        }
      return count;  
    }
}

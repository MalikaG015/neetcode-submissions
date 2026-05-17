class Solution {
    public int characterReplacement(String s, int k) {
        int maxLen=0;
        int maxFreq=0;
        int left=0;
        int right=0;
        int n=s.length();
        int[] freq=new int[26];
        while(right<n){
            freq[s.charAt(right)-'A']++;
            maxFreq=Math.max(maxFreq,freq[s.charAt(right)-'A']);
            int windowSize=right-left+1;
            int charToReplace=windowSize-maxFreq;
            if(charToReplace>k){
                //window shift
                freq[s.charAt(left)-'A']--;
                left++;

            }
            
            maxLen=Math.max(maxLen,right-left+1);
            right++;
        }
      return maxLen;  
    }
}
/*
AAABABB 
char to replace=WS-maxFreq of newly added char
*/

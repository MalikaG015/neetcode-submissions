class Solution {
    public boolean checkInclusion(String s1, String s2) {
        int[] freq1=new int[26];
        int[] freq2=new int[26];
        int len1=s1.length();
        int len2=s2.length();
        for(int i=0;i<len1;i++){
            freq1[s1.charAt(i)-'a']++;
        }

        for(int i=0;i<len2;i++){
            freq2[s2.charAt(i)-'a']++;
            if(i>=len1){
                //shift window
                freq2[s2.charAt(i-len1)-'a']--;
            }
            if(i>=len1-1 && matches(freq1,freq2)){
                    return true;
                }
        }
        return false;
    }
    
    public boolean matches(int[] a, int[] b){
        for(int i=0;i<26;i++){
            if(a[i]!=b[i]){
                return false;
            }

        }
        return true;
    }

}


class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int>freqs1(26,0);
        for(char c:s1){
            freqs1[c-'a']++;
        }
        int windowSize=s1.size();
        int left=0;
        int right=0;
        vector<int>windowFreq(26,0);
        while(right<s2.size()){
            windowFreq[s2[right]-'a']++;
            if(right-left+1>windowSize){
                windowFreq[s2[left]-'a']--;
                left++;
            }
            if(freqs1==windowFreq){
                return true;
            }
            right++;

        }
       return false; 
    }
};

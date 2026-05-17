class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> freqs1(26,0);
        for(char s:s1){
            freqs1[s-'a']++;
        }
        int windowSize=s1.size();
        int left=0;
        int right=0;
        vector<int> freqs2(26,0);
        while(right<s2.size()){
            freqs2[s2[right]-'a']++;
            //1.change window
            if(right-left+1>windowSize){
                freqs2[s2[left]-'a']--;
                left++;
            }
            //2. not change window
            if(freqs1==freqs2){
                return true;
            }
            right++;

        }
        return false;
        
    }
};

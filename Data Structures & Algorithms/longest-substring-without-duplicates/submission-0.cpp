class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> seek;
        int maxLength=0;
        int left=0;
        for(int right=0;right<s.size();right++){
            while(seek.find(s[right])!=seek.end()){
                //got character in set so erase it from set and move left
                seek.erase(s[left]);
                left++;
            }
            seek.insert(s[right]);
            maxLength=max(maxLength,right-left+1);
        }
      return maxLength;  
    }
};

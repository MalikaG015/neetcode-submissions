class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()){
            return false;
        }
        std:: unordered_map <char,int> map;
        for(char ch:s){
            map[ch]++;
        }
        for(char ch:t){
            map[ch]--;

            if(map[ch]<0){
                return false;
            }
        }
     return true;   
    }
};

class Solution {
public:
    bool isAnagram(string s, string t) {
        // s=s.LowerCase();
        // t=t.LowerCase();
        // s=s.replace(" ","");
        // t=t.replace(" ","");
        vector<int>count(26);
        //fill count array
        for(int i=0;i<s.size();i++){
            count[s[i]-'a']++;
        }
        //unfill the count array
        for(int i=0;i<t.size();i++){
            count[t[i]-'a']--;
        }
        for(int c:count){
            if(c!=0){
                return false;
            }
        }
        return true;
    }
};

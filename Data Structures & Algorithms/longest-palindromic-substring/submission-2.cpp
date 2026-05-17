class Solution {
public:
    string longestPalindrome(string s) {
        //can be solved without DP approach, normal string question
        if(s.size()<=1) return s;
        string LPS="";
        for(int i=1;i<s.size();i++){
            int low=i;
            int high=i;
            while(s[low]==s[high]){
                low--;
                high++;
                if(low==-1 || high==s.size()){
                    break;
                }
            }
                string palindrome=s.substr(low+1,high-low-1);
                if(palindrome.size()>LPS.size()){
                    LPS=palindrome;
                }
            
            low=i-1;
            high=i;
            while(s[low]==s[high]){
                low--;
                high++;
                if(low==-1 || high== s.size()){
                    break;
                }
            }
                 palindrome=s.substr(low+1,high-low-1);
                if(palindrome.size()>LPS.size()){
                    LPS=palindrome;
                }
            
        }
        return LPS;
    }
};

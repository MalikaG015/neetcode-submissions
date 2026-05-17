class Solution {
public:
    int countSubstrings(string s) {
        if(s.size()<=1) return s.size();
        int c=0;
        for(int i=0;i<s.size();i++){
            int low=i;
            int high=i;
            while(low>=0 && high<s.size() && s[low]==s[high]){
                low--;
                high++;
                c++;
            }
            
            low=i-1;
            high=i;
            while(low>=0 && high<s.size() && s[low]==s[high]){
                low--;
                high++;
                c++;
            }
                
        }
       return c; 
    }
};

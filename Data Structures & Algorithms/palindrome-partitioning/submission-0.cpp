class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> resultList;
        vector<string> tempList;
        backtrack(tempList, resultList, s);
        return resultList; 
    }
    void backtrack(vector<string> &tempList,vector<vector<string>> &resultList, string s){
     //base case
     if(s.size()==0){
        resultList.push_back(tempList);
        return;
     }
     for(int i=1;i<=s.size();i++){
        string x=s.substr(0,i);
        if(isPalindrome(x)){
            tempList.push_back(x);
            string y=s.substr(i,s.size()-i);
            backtrack(tempList,resultList,y);
            tempList.pop_back();
        }
     }

    }
    bool isPalindrome(string s){
        int i=0;int j=s.size()-1;
        while(i<j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }

};

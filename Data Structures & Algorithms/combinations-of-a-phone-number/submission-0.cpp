class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string> resultList;
        if(digits.size()==0) return resultList;
        int index=0;
        vector<string> tempList;
        vector<string> digitToChar={"", "", "abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        backtrack(resultList, tempList,index,digitToChar,digits);
        return resultList;
    }
    void backtrack(vector<string> &resultList,vector<string> &tempList,int index,vector<string> digitToChar,string digits){
        //base case
        if(index==digits.size()){
            string combination = "";
            for (const string &str : tempList) {
                combination += str;
            }
            resultList.push_back(combination);
            return;
        }
        string chars=digitToChar[digits[index]-'0'];
        for(char c:chars){
            tempList.push_back(string(1, c));
            backtrack(resultList,tempList,index+1,digitToChar,digits);
            tempList.pop_back();

        }

    }
};

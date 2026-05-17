class Solution {
    vector<string>ans;
public:
    vector<string> generateParenthesis(int n) {
        string x="";
        helper(0,0,n,x);
        return ans;
    }
    void helper(int open,int close,int n,string &x){
        //base case
        if(x.size()==2*n){
            ans.push_back(x);
            return;
        }
        //recursive call for open bracket
        if(open<n){
            x.push_back('(');
            helper(open+1,close,n,x);
            x.pop_back();
        }
        if(open>close){
            x.push_back(')');
            helper(open,close+1,n,x);
            x.pop_back();
        }
    }
};

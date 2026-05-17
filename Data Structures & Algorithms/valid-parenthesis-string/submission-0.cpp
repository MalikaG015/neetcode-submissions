class Solution {
public:
    bool checkValidString(string s) {
        stack<int> bracketStack;
        stack<int> starStack;
        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                bracketStack.push(i);
            }
            else if(s[i]=='*'){
                starStack.push(i);
            }
            else{
                if(!bracketStack.empty()){
                    bracketStack.pop();
                }
                else if(!starStack.empty()){
                    starStack.pop();
                }
                else{
                    return false;
                }
            }
        }
        while(!bracketStack.empty() && !starStack.empty()){
            if(bracketStack.top()< starStack.top()){
                bracketStack.pop();
                starStack.pop();
            }
            else{
                return false;
            }
        }
        return bracketStack.empty();
    }
};

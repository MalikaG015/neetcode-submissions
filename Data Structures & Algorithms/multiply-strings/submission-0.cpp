class Solution {
public:
    string multiply(string num1, string num2) {
        string s1=reverse(num1);
        string s2=reverse(num2);
        
        vector<int> ans(s1.size()+s2.size(),0);
        for(int i=0;i<s1.size();i++){
            int carry=0;
            int start=i;
            for(int j=0;j<s2.size();j++){
                int n1=s1[i]-'0';
                int n2=s2[j]-'0';
                int sum=(n1*n2)+ans[start]+carry;
                int base=sum%10;
                carry=sum/10;
                ans[start]=base;
                start++;
            }
            if(carry!=0){
                ans[start]=carry;
            }
        }
        int i=ans.size()-1;
        while(i>0 && ans[i]==0){
            i--;
        }
        
        string res="";
        while(i>=0){
            res += ans[i]+'0' ;
            i--;
        }
        return res;    
    }
    string reverse(string num){
        int i=0;
        int j=num.size()-1;
        while(i<j){
            swap(num[i],num[j]);
            i++;
            j--;
        }
        return num;
    }
};

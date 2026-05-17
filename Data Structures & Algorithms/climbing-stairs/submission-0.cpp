class Solution {
public:
    int climbStairs(int n) {
        //dp[i]=dp[i-1]+dp[i-2]; fibonacii 
    //     vector<int> dp(n+1,0);
    //     dp[0]=1;
    //     dp[1]=1;
    //     for(int i=2;i<=n;i++){
    //         dp[i]=dp[i-1]+dp[i-2];
    //     }
    //    return dp[n];
    if(n<=1) return n;
    int prev1=1;
    int prev2=1;
    int curr;
    for(int i=2;i<=n;i++){
        curr=prev1+prev2;
        prev1=prev2;
        prev2=curr;
    }  
    return curr;     
    }
};

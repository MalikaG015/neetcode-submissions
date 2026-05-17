class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int> seek;
        while(n!=1 && seek.find(n)==seek.end()){
            seek.insert(n);
            n=sumOfSquares(n);
        }
        return n==1;
    }
    int sumOfSquares(int n){
        int sum=0;
        while(n>0){
            int digit=n%10;
            sum+=digit*digit;
            n=n/10;
        }
        return sum;
    }
};

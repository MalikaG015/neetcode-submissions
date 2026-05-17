class Solution {
public:
    double myPow(double x, int n) {
        if(x==0) return 1;
        if(n<0){
            x=1/x;
            n=-n;
        }
        double result=1.0;
        while(n>0){
            if(n%2==1){
                result*=x;
            }
            x=x*x;
            n=n/2;
        }
     return result;   
    }
};

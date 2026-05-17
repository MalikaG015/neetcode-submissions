class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int minSpeed=1;//left
        int maxSpeed=0;//right
        for(int pile:piles){
            if(pile>maxSpeed){
                maxSpeed=pile;
            }
        }
        //int mink=(minSpeed+maxSpeed)/2;
        while(minSpeed<=maxSpeed){
            int mid=(minSpeed+maxSpeed)/2;
            if(helper(piles,h,mid)){
                maxSpeed=mid-1;
            }
            else{
                minSpeed=mid+1;
            }
        }
        return minSpeed;   
    }
    //helper will calculate hours for each value of k
    bool helper(vector<int>& piles, int h, int mid){
        int hours=0;
        for(int pile:piles){
            hours+=ceil((double)pile/mid);
        }
        return hours<=h;//decrease the speed ,move to left
    }
};

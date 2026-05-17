class Solution {
    public int minEatingSpeed(int[] piles, int h) {
        int l=1;
        int maxi=piles[0];
        for(int i=1;i<piles.length;i++){
            maxi=Math.max(maxi,piles[i]);
        }
        int r=maxi;
        while(l<r){
            int mid=l+(r-l)/2;
            if(isPossible(mid,piles,h)){
                r=mid;
            }
            else{
                l=mid+1;
            }
        }
        return l;
    }
    Boolean isPossible(int mid,int[] piles, int h){
        int c=0;
        for(int x:piles){
            c+=x/mid;
            if(x%mid!=0){
                c++;
            }

        }
        return c<=h;
    }
}

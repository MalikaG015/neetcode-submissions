class Solution {
    public int numOfSubarrays(int[] arr, int k, int threshold) {
        //counting+fixed window size
        int left=0;
        int n=arr.length;
        int c=0;
        int sum=0;
        for(int right=0;right<n;right++){
            sum+=arr[right];
            if(right-left+1>k){
                sum-=arr[left];
                left++;
            }
            if(right-left+1==k){
                if(sum/k>=threshold){
                    c++;
                }

            }

        }
        return c;
    }
}
class Solution {
    public int[] replaceElements(int[] arr) {
        int n=arr.length;
        for(int i=0;i<n-1;i++){
            arr[i]=findGreatest(arr,i+1,n);
        }
        arr[n-1]=-1;
        return arr;
        
    }
    int findGreatest(int[] arr,int start,int end){
        int max=Integer.MIN_VALUE;
        for(int i=start;i<end;i++){
            max=Math.max(max,arr[i]);
            
        }  
        return max;
        }
        
}

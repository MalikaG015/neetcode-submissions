class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left=0;
        int right=nums.size()-1;
        int ans=modifiedSearch(nums,target,left,right);
        return ans;
    }
    int modifiedSearch(vector<int>& nums, int target, int left,int right){
        while(left<=right){
            int mid=left+(right-left)/2;
            if(nums[mid]==target){
                return mid;
            }
            //if left half is sorted
            if(nums[left]<=nums[mid]){
                //if target is present in left half 
                if(nums[left]<=target && target<=nums[mid]){
                    return modifiedSearch(nums,target,left,mid-1);
                }
                else{
                   return modifiedSearch(nums,target,mid+1,right);
                }
            }
            //if right half is sorted
            else{
                //if target is present in right half
                if(nums[mid]<=target && target<=nums[right]){
                   return modifiedSearch(nums,target,mid+1,right);
                }
                else{
                   return modifiedSearch(nums,target,left,mid-1);
                }

            }
        }
return -1;
    }
   
};

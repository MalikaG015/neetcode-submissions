class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seek;
        int ans=0;
        
        for(int num:nums){
            seek.insert(num);
        }
        for(int i=0;i<nums.size();i++){
            if(seek.find(nums[i]-1)!=seek.end()){
                continue;
                //that means this is not our sequence starting
            }
            else{
                int count=0;
                int curr=nums[i];
                while(seek.find(curr)!=seek.end()){
                    count++;
                    curr++;
                }
                ans=max(ans,count);
            }
            
        }
      return ans;  
    }
};

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> resultList;
        vector<int> tempList;
        int i=0;
        backtrack(tempList, resultList, nums,target,i);
        return resultList;
        
    }
    void backtrack(vector<int> &tempList,vector<vector<int>> &resultList,vector<int>& nums, int target,int start){
        if(target==0){
            resultList.push_back(tempList);
            return;
        }
        
        for(int i = start; i < nums.size(); i++){
         if (target - nums[i] < 0) continue;
            tempList.push_back(nums[i]);
            backtrack(tempList,resultList,nums,target-nums[i],i);
            tempList.pop_back();
         
        }
    }
};

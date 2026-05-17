class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        //backtracking and recursion
        vector<vector<int>> resultList;
        vector<int> tempList;
        backtrack(resultList,tempList, nums);
        return resultList;
    }
   void backtrack(vector<vector<int>> &resultList,vector<int> &tempList,vector<int>& nums){
        //base case
        if(tempList.size()==nums.size()){
            resultList.push_back(tempList);
            return;
        }
        for(int num:nums){
            //to avoid duplicates
            if(find(tempList.begin(),tempList.end(),num)!=tempList.end()){
                continue;
            }
            tempList.push_back(num);
            backtrack(resultList,tempList,nums);
            tempList.pop_back();

        }
        
    }
};

class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> resultList;
        vector<int> tempList;
        sort(candidates.begin(),candidates.end());
        int start=0;
        backtrack(tempList,resultList,candidates,target,start);
        return resultList;
    }
    void backtrack(vector<int> &tempList, vector<vector<int>> &resultList,vector<int>& candidates, int target, int start){
        if(target==0){
            resultList.push_back(tempList);
            return;
        }
        for(int i=start;i<candidates.size();i++){
            if(i>start && candidates[i]==candidates[i-1]) continue;
            
            tempList.push_back(candidates[i]);
            backtrack(tempList,resultList,candidates,target-candidates[i],i+1);
            tempList.pop_back();
        }

    }
};

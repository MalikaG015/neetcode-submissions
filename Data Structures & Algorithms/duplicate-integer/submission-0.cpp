class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
std:: unordered_set<int> seek;
for(int num:nums){
    if(seek.find(num)!=seek.end()){
    return true;
    }
    seek.insert(num);
}
return false;
    }
};

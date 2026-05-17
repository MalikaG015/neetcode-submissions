class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int x=0;
        int y=0;
        int z=0;
        for(int i=0;i<triplets.size();i++){
            const auto& triplet=triplets[i];
            if(triplet[0]<=target[0] && triplet[1]<=target[1] && triplet[2]<=target[2]){
                x=max(x,triplet[0]);
                y=max(y,triplet[1]);
                z=max(z,triplet[2]);

            }

        }
      return target[0]==x && target[1]==y && target[2]==z;
    }
};

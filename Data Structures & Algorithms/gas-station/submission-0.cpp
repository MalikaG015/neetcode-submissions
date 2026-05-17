class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int currentFuel=0;
        int start=0;
        int totalgas=0;
        int totalgasrequired=0;
        for(int i=0;i<gas.size();i++){
            totalgas+=gas[i];

        }
        for(int i=0;i<cost.size();i++){
            totalgasrequired+=cost[i];

        }
        if(totalgas<totalgasrequired) return -1;
        for(int i=0;i<gas.size();i++){
            currentFuel+=gas[i]-cost[i];
            if(currentFuel<0){
                start=i+1;
                currentFuel=0;
            }
        }
      return start;  
    }
};

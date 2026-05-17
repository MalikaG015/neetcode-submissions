class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> output;
        for(int i=0;i<s.size();){
            int startIndex=i;
             int endIndex=s.find_last_of(s[startIndex]);
             for(int j=startIndex+1;j<=endIndex-1;j++){
                int lastIndexOfNextChar=s.find_last_of(s[j]);
                if(lastIndexOfNextChar>endIndex){
                    endIndex=lastIndexOfNextChar;
                }
             }
             output.push_back(endIndex-startIndex+1);
             i=endIndex+1;
        }
     return output;   
    }
};

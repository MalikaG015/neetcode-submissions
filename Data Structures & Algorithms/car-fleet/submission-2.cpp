class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,double>> cars;
        stack<double> st;
        int n=position.size();
        for(int i=0;i<n;i++){
            //time=distance/speed
            double time=(double)(target-position[i])/speed[i];
            cars.push_back({position[i],time});
        }
        sort(cars.begin(),cars.end(),std::greater<>());
        
        for(int i=0;i<n;i++){
            double currentTime=cars[i].second;
            if(st.empty() || currentTime >st.top()){
                st.push(currentTime);
            }
        }
        return st.size();
     
    }
};

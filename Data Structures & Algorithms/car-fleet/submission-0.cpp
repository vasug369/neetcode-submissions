class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int fleet=1;
            // if(position.size()==1) return fleet;

            vector<pair<int,int>> vec;
            int n=position.size();
            for(int i=0;i<n;i++){
                vec.push_back({position[i],speed[i]});
            }
            sort(vec.begin(),vec.end(),greater<pair<int,int>>());
        
            vector<double> time;
            for(auto it:vec){
                double dis=target-it.first;
                time.push_back(dis/it.second);
            }

            double ref=time[0];
            for(int i=1;i<n;i++){
                if(time[i]>ref){
                    fleet++;
                    ref=time[i];
                }
            }
            return fleet;

    }
};

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> count;
        for(auto it:nums){
            count[it]++;
        }

        vector<pair<int,int>> cont;
        for(auto it:count){
            cont.push_back({it.first,it.second});
        }
        sort(cont.begin(),cont.end(),[](const pair<int,int> &a,const pair<int,int> &b){
            return a.second>b.second;
        });
 

        vector<int> res;
        for(int i=0;i<k;i++){
            res.push_back(cont[i].first);
        }
        return res;
    }
};

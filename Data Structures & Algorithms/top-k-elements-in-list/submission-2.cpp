class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> umap;
        vector<int> res;
        for(auto itr:nums){
            umap[itr]++;
        }
        priority_queue<pair<int,int>> pq;
        for(auto itr:umap){
            pq.push({itr.second,itr.first});
        }
        
        for(int i=0;i<k;i++){
            res.push_back(pq.top().second);
            pq.pop();
        }
        
        return res;
    }
};

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> pq;
        unordered_map<int,int> umap;
        for(auto it:nums){
            umap[it]++;
        }


        for(auto it:umap){
            pq.push({it.second,it.first});
        }
        unordered_set<int> uset; //seen
        vector<int> res;

        while(!pq.empty() && res.size()<k){
            int ele=pq.top().second;
            pq.pop();

            if(uset.insert(ele).second){
                res.push_back(ele);

            }
        }

        return res;
    }
};

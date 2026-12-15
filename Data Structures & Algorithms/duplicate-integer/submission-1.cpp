class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int> umap;
        for(auto itr:nums){
            umap[itr]++;
        }
        for(auto itr:umap){
            if(itr.second>1){
                return 1;
            }
        }
        return 0;
    }
};
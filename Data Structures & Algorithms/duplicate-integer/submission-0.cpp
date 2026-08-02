class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> umap;
        for(auto it:nums){
            umap[it]++;
        }

        for(auto it:umap){
            if(it.second>1) return 1;
        }
        return 0;
    }
};
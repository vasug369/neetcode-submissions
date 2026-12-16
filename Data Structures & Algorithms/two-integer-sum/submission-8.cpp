class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> umap; //ele=>index
        vector<pair<int,int>> res;
        for(int i=0;i<nums.size();i++){
            if(umap.find(nums[i])!=umap.end()){
                return {umap[nums[i]],i};
            }
            umap[target-nums[i]]=i;
        }
        return {};
    }
};

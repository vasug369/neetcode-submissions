class Solution {
public:
    unordered_map<int,int> umap;
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i=0;i<nums.size();i++){
            int complement=target-nums[i];
            if(umap.find(complement)==umap.end()){
                umap[nums[i]]=i;
            }
            else{
                return {umap[complement],i};
            }

        }
        return {0,1};
    }
};

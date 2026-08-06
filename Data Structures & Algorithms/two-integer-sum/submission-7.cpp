class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> seen;
        for(int i=0;i<nums.size();i++){
            int ele=nums[i];
            if(seen.find(ele)!=seen.end()){
                return {seen[ele],i};
            }
            seen[target-nums[i]]=i;
        }
        return {};

    }
};

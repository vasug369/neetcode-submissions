class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int ii=0;
        int j=nums.size()-1;
    vector<int> ans;
        vector<pair<int,int>> vec;
        for(int i=0;i<nums.size();i++){
            vec.push_back({nums[i],i});
        }   

        sort(vec.begin(),vec.end());
        while(ii<j){
            int sum=vec[ii].first+vec[j].first;
            if(sum>target){
                j--;
            }
            else if(sum<target){
                ii++;
            }
            else{

            break;
            }
        }
        ans.push_back({vec[ii].second});
        ans.push_back({vec[j].second});

        sort(ans.begin(), ans.end());
        return ans;    }
};

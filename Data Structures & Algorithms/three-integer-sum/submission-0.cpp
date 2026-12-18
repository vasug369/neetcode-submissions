class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       int n=nums.size();
       vector<vector<int>> res;
       for(int i=0;i<n;i++){
        if(i>0 && nums[i]==nums[i-1]) continue;
        int a=i+1;
        int b=n-1;
        int com=0-nums[i];
        while(a<b){
            int tmp=nums[a]+nums[b];
            if(tmp>com){
                b--;
            }
            else if(tmp<com){
                a++;
            }
            else{
                res.push_back({nums[i],nums[a],nums[b]});
                a++;b--;
                while(a<b && nums[a]==nums[a-1]){
                    a++;
                }
                while(a<b && nums[b]==nums[b+1]){
                    b--;
                }
            }


        }

       }
       return res;

    }
};

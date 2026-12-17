class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if(!n) return 0;
        int res=0;

        int min=INT_MAX;
        int max=INT_MIN;
        unordered_set<int> uset;
        for(auto it:nums){
            if(it<min) min=it;
            if(it>max) max=it;
            uset.insert(it);
        }

        vector<int> heads;
        for(auto it:uset){
            if(uset.find(it-1)==uset.end()){
                heads.push_back(it);
            }
        }

        for(auto it:heads){
           int ele=it+1;
           int len=1;
           while(uset.find(ele)!=uset.end()){
            len++;
            ele++;

           }
           res=(len>res)?len:res;
        }




        return res;
       
    }
};

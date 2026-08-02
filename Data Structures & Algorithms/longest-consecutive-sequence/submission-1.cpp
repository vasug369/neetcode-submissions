class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> mpp;
        if(!nums.size()) return 0;
        for(auto itr:nums){
            mpp[itr]++;
        }
        vector<int> startPoints;
        for(auto itr:nums){
            if(mpp.find(itr-1)==mpp.end()){
                startPoints.push_back(itr);
            }
        }
        int maxLength=INT_MIN;
        for(auto itr:startPoints){
            int count=0;
            while(1){
                if(mpp.find(itr)!=mpp.end()){
                    count++;
                    maxLength=max(maxLength,count);
                    itr++;
                }
                else{
                    break;
                }
            }
            
        }
    return maxLength;
    }
};

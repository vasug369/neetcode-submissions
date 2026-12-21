class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
          deque<int> dq;
        int l=0;
        int r=0;
        int n=nums.size();

        vector<int> res;
    
        while(r<n){
            while((r-l)<k){
                if(dq.empty() || nums[dq.back()]>=nums[r]){
                    dq.push_back(r);
                }
                else{
                    while(!dq.empty() && nums[dq.back()]<nums[r]){
                        dq.pop_back();
                    }
                    dq.push_back(r);
                }
                r++;

            }
            res.push_back(nums[dq.front()]);
            if(dq.front()==l) dq.pop_front();
            l++;
           
        }

        return res; 
    }
};

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {


        int n=nums.size();
        vector<int> pre(n,1);
        vector<int> post(n,1);
        vector<int> res(n,0);

        int preMul=1,postMul=1;

        // for(int i=1;i<n;i++){
        //     preMul*=nums[i-1];
        //     pre[i]=preMul;



        // }
        int i=0,j=n-2;

        for(int i=1,j=n-2;i<n,j>=0;i++,j--){
            preMul*=nums[i-1];
            pre[i]=preMul;

            postMul*=nums[j+1];
            post[j]=postMul;

        }
        // while(i<n && j>=0){
        //      preMul*=nums[i-1];
        //     pre[i++]=preMul;

        //     postMul*=nums[j+1];
        //     post[j--]=postMul;


        // }
        for(int i=0;i<n;i++){
            res[i]=pre[i]*post[i];
    }
    return res;
    }
};

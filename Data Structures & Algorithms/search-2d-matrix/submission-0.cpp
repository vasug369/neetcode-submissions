class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
         int m=matrix.size();
        int n=matrix[0].size();

        int low=0;
        int high=(m*n)-1;

        while(low<=high){
            int mid=low+(high-low)/2;
            int curr_ele=matrix[mid/n][mid%n];
            if(curr_ele==target){
                return 1;
            }
            else if(curr_ele<target){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return 0;
    }
};

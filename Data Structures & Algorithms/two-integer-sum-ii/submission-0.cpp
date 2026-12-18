class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        vector<int> res;
        int i=0;
        int j=numbers.size()-1;
        while(i<j){
            int tmp=numbers[i]+numbers[j];
            if(tmp>target){
                j--;
            }
            else if(tmp<target){
                i++;
            }
            else{
                res.push_back(i+1);
                res.push_back(j+1);
                break;
            }
        }
        return res;
    }
};

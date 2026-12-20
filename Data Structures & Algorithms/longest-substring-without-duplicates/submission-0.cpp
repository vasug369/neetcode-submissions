class Solution {
public:
    int lengthOfLongestSubstring(string s) {
          int strLen=s.length();
        int l=0;
        int r=0;
        int len=0;
        unordered_map<char,int> umap;
        while(r<strLen){
            umap[s[r]]++;
            len=max(len,r-l+1);
            r++;
        
            while(umap[s[r]]>0){
                umap[s[l]]--;
                l++;
            }
            

        }
        return len;
    }
};

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
         if (s1.length() > s2.length()) return false;
        unordered_map<char,int> umap;
        for(auto it:s1){
            umap[it]++;
        }

        int l=0;
        int r=0;

        int len=s2.length();
        int winLen=s1.length();

        unordered_map<char,int> winMap;

        while(r<len){
            winMap[s2[r]]++;
            if((r-l+1)==winLen){
                if(winMap==umap) return 1;
                winMap[s2[l]]--;
                if (winMap[s2[l]] == 0) winMap.erase(s2[l]);
                l++;
            }
            r++;
           
        }
        return 0;
    }
};

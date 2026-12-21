class Solution {
public:
          bool contains(const unordered_map<char,int> &umap, const unordered_map<char,int> &winMap){
        int find=0;
        for(auto it:umap){
            if(winMap.find(it.first)!=winMap.end() && winMap.at(it.first)>=it.second){
                find++;
            }
        }
        return find==umap.size();
    }
    string minWindow(string s, string t) {
        if(s.length()<t.length()) return "";
        unordered_map<char,int> umap;
        for(auto it:t){
            umap[it]++;
        }
        int l=0;
        int r=0;
        int minLen=INT_MAX;
        
        unordered_map<char,int> winMap;
        int n=s.length();

        int ansFirst=0;

        while(r<n){
            winMap[s[r]]++;
            r++;
            while(contains(umap,winMap)){
                int curr = r-l;
                // minLen=min(minLen,curr);
                if(curr<minLen){
                    minLen=curr;
                    ansFirst=l;

                }
                winMap[s[l]]--;
                if(winMap[s[l]]==0) winMap.erase(s[l]);
                l++;

            }

        }
        if(minLen==INT_MAX) return "";

        return s.substr(ansFirst,minLen);
    
    }
};

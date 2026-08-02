class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()){
            return 0;
        } 
       unordered_map<char,int> umap,umap1;
       for(auto it:s){
        umap[it]++;
       }
       for(auto it:t){
        umap1[it]++;
       }
       for(auto it:t){
        if(umap.find(it)==umap.end() || umap[it]!=umap1[it]){
            return 0;
        }
       }
       return 1;

    }
};

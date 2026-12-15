class Solution {
public:
    bool isAnagram(string s, string t) {
       if(s.length()!=t.length()) return 0;
       unordered_map<char,int> umap;
       unordered_map<char,int> umap1;

       for(auto itr:s){
        umap[itr]++;
       } 

       for(auto itr:t){
        umap1[itr]++;
       }

       return umap==umap1;

    }
};

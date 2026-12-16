class Solution {
public:
    void mapSignature(string st, unordered_map<string, vector<string>> &umap){
        array<int,26> freq={};
        for(auto it:st){
            int idx=it-'a';
            freq[idx]++;
        }
        string sig="";
        for(auto it:freq){
            sig+=to_string(it)+'#';
        }

    
        umap[sig].push_back(st);
    }
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> umap; //signature => {'cat','tac'}
        for(auto it:strs){
            mapSignature(it,umap);
        }

        vector<vector<string>> res;
        for(auto it:umap){
            res.push_back(it.second);
        }
        return res;
    }
};

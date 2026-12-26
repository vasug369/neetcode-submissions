class TimeMap {
unordered_map<string,vector<pair<string,int>>> umap; //{"foo":{{"bar3",3},{"bar2",2},{"bar1",1}}}

public:
    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        umap[key].push_back({value,timestamp});
    }
    
    string get(string key, int timestamp) {
        if (umap.find(key) == umap.end()) return "";
        int low=0;
        int high=umap[key].size()-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            auto [value,time]=umap[key][mid];
            if(time==timestamp){
                return value;
            }
            else if(time>timestamp){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }

        if(high<0) return "";
        return umap[key][high].first;
        
    }
};

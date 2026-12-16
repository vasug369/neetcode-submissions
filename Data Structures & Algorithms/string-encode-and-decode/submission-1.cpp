class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        for(auto it:strs){
            int n=it.length();
            res+=to_string(n)+'#'+it;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i=0;
        int j=i;
        while(i<s.length()){
            while(s[j]!='#'){
                j++;
            }
            int len=stoi(s.substr(i,j-i));
            i=j+1;
            res.push_back(s.substr(i,len));
            j=i+len+1;
            i=i+len;

        }

        return res;
    }
};

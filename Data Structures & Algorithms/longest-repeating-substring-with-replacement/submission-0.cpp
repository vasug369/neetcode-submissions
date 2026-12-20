class Solution {
public:
    int characterReplacement(string s, int k) {
          if(s.empty()) return 0;
        int len=0;

        int maxFreq=0;
        int freq[26]={0};

        int l=0;
        int r=0;
        int strLen=s.length();
        while(r<strLen){
            freq[s[r]-'A']++;
            maxFreq=max(maxFreq,freq[s[r]-'A']);
            int winLen=r-l+1;
            while(winLen-maxFreq>k){  //invalid

                freq[s[l]-'A']--;
                l++;
                winLen=r-l+1;
            }
            len=max(len,winLen);
            r++;

        }
        

    return len;
    }
};

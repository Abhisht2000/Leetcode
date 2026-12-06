class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxLen=0;
        int freq[26]={0};
        int j=0;
        int maxfreq=0;
        int len=0;
        for(int i=0;i<s.length();i++){
            freq[s[i]-'A']++;
            maxfreq=max(maxfreq,freq[s[i]-'A']);
            len=i-j+1;
            while(len-maxfreq>k){
                freq[s[j]-'A']--;
                j++;
                len=i-j+1;
            }
            maxLen=max(maxLen,len);
            
        }
        return maxLen;
    }
};
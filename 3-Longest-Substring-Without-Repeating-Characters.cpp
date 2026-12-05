class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLength=0;
        int i=0;
        int len=0;
        int hash[256]={-1};
        fill(hash,hash+256,-1);
        for(int j=0;j<s.length();j++){
            if(hash[s[j]]!=-1){
                if(hash[s[j]]>=i){
                    i=hash[s[j]]+1;
                }
            }
            hash[s[j]]=j;
            len=j-i+1;
            maxLength=max(maxLength,len);
            
        }
        return maxLength;
    }
};
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLength=0;
        for(int i=0;i<s.length();i++){
            int hash[256]={0};
            for(int j=i;j<s.length();j++){
                if(hash[s[j]]==1){       
                    break;
                }
                int len=j-i+1;
                maxLength=max(maxLength,len);
                hash[s[j]]=1;
           }
        }
        return maxLength;
    }
};
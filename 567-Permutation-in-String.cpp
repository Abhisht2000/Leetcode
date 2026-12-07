class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k=s1.length();
        if(k>s2.length()){
            return false;
        }
        int freq[26]={0};
        for(int i=0;i<k;i++){
            freq[s1[i]-'a']++;
            freq[s2[i]-'a']--;
        }
        bool match=true;
        for(int i=0;i<26;i++){
            if(freq[i]!=0){
                match=false;
            }
        }
        if(match) return true;
        for(int i=k;i<s2.length();i++){
            freq[s2[i-k]-'a']++;
            freq[s2[i]-'a']--;
            match=true;
            for(int j=0;j<26;j++){
                if(freq[j]!=0){
                    match=false;
                }
            }
            if(match) return true;
        }
        return false;
    }
};
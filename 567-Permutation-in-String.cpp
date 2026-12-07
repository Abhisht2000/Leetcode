class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k=s1.length();
        if(k>s2.length()){
            return false;
        }
        sort(s1.begin(),s1.end());
        for(int i=0;i<=s2.length()-k;i++){
            string temp=s2.substr(i,k);
            sort(temp.begin(),temp.end());
            if(s1==temp){
                return true;
            }
        }
        return false;
    }
};
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int t=m-1;
        int j=n-1;

        for(int i=m+n-1;i>=0;i--){
            if(t>=0 && j>=0){
            if(nums1[t]>=nums2[j]){
                nums1[i]=nums1[t];
                t--;
            }
            else {
                nums1[i]=nums2[j];
                j--;
            }
            }
            else if(t<0){
                nums1[i]=nums2[j];
                j--;
            }
            else{
                break;
            }
        }
    }
};
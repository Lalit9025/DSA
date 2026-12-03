class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m + n-1;
        int j = m-1;
        int k = n-1;

        while(j >=0 && k >= 0){
            if(nums1[j] >= nums2[k]){
                swap(nums1[j], nums1[i]);
                i--;
                j--;
            }
            else{
                swap(nums2[k], nums1[i]);
                k--;
                i--;
            }

        }
        while(k >= 0){
            swap(nums1[i], nums2[k]);
            i--;
            k--;
        }

        
    }
};
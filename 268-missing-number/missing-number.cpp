class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
        int n = nums.size();
        int b = n;

        for(int i=0; i<n; i++){
            b = b^i^nums[i];
        }
        return b;
        
    }
};
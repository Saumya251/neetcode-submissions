class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int i, j;
        int n = nums.size();
        int suffix = 1;
        vector<int> arr(n);
        for (i = 0; i < n; i++) {
            if (i == 0) {
                arr[i] = 1;
            } else {
                arr[i] = arr[i - 1] * nums[i - 1];
            }
        }
        for (i = n - 1; i >= 0; i--) {
            arr[i] *= suffix;
            suffix *= nums[i];
        }
        return arr;
    }
};
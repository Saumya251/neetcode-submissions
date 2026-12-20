class Solution {
   public:
    int majorityElement(vector<int>& nums) {
        int max;
        for (int i = 0; i < nums.size(); i++) {
            int c=1;
            if(c==nums.size()){
                max=nums[0];
            }
            for (int j = i + 1; j < nums.size(); j++) {
                if (nums[i] == nums[j]) {
                    c = c + 1;
                    if (c > nums.size() / 2) {
                        max = nums[i];
                    }
                    
                }
            }
        }
        return max;
    }
};
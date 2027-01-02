class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        vector<int> prefixSum;
        int c=0,sum=0;
        unordered_map<int, int> mp;
        mp[0]=1;
        int n= nums.size();
        for(int i=0; i<n; i++){
            sum+=nums[i];
            if(mp.find(sum-k) != mp.end()){
                c += mp[sum-k];
            }
            mp[sum]++;
        }
            
        return c;
    }
};
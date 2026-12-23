class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int i;
        vector<pair<int, int>> temp;
        vector<int> arr;
        unordered_map<int, int> mp;
        for (i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }
        for (auto it : mp) {
            cout << it.first << it.second;
            temp.push_back({it.first, it.second});
        }
        
        sort(temp.begin(), temp.end(),[](auto a, auto b){ 
              return a.second > b.second; });
        
        for (i = 0; i < k; i++) {
            arr.push_back(temp[i].first);
        }
        return arr;
    }
};
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, int> mp;
        vector<vector<string>> ans;
        int n=strs.size();
        for(int i=0; i<n; i++){
            string s =strs[i];
            sort(s.begin(), s.end());
            if(mp.find(s) != mp.end()){
               ans[mp[s]].push_back(strs[i]);
            } else{
                mp[s] = ans.size();
                ans.push_back({strs[i]});
            }
        }
        return ans;
    }
};
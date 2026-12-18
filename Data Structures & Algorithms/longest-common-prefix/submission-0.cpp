class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string str1;
        str1=strs[0];
        for(int i=0; i<str1.size(); i++){
            for(int j=1; j<strs.size(); j++){
                if(i>=strs[j].size() || str1[i]!= strs[j][i]){
                
                    return str1.substr(0,i);
                }
            }
        }
        return str1;
    }
};
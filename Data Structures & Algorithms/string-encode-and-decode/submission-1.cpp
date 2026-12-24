class Solution {
public:
    string encode(vector<string>& strs) {
        int c;
        string encoded_string="";
        for(int i=0; i<strs.size(); i++){
            c=strs[i].size();
            encoded_string += to_string(c);
            encoded_string += "#";
            encoded_string += strs[i]; }
        return encoded_string;
    }
    vector<string> decode(string s) {
        vector<string> strs;
        string word="";
        int c=s.size();
        for(int i=0; i<c;){
            string nums="";
            while(isdigit(s[i])){
                nums+=s[i];
                i++;
            }int k=stoi(nums);
            if(s[i]=='#'){
                i++;
            }
            word= s.substr(i,k);
            strs.push_back(word);
            i+=k;
        }
        return strs;
    }
};

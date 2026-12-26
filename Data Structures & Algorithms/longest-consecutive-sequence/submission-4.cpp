class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n= nums.size();
        unordered_set<int> st;
        int max1=0;
        for(int x:nums){
            st.insert(x);
        }
        for(int x:st){
            if(st.find(x-1)==st.end()){
                int c=1;
                int num=x;
                while(st.find(num+1) != st.end()){
                    c++;
                    num++;
                }
                max1= max(max1,c);
            }
        }
    return max1;
    }
};
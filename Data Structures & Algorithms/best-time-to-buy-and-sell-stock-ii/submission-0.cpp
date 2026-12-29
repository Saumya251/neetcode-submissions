class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int sum=0,max1=0, a, b;
        int p=prices.size();
        for(int i=1; i<p; i++){
                if(prices[i]>prices[i-1]){
                sum=prices[i]-prices[i-1];
                max1=sum+max1;
                }
        }
        return max1;
    }
};
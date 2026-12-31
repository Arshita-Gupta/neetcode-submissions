class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.size()<2)return 0;
        int ans=0,i=0,j=1;
        while(j<prices.size()){
            if(prices[j]<=prices[i]){
                i=j;
                j++;
            }
            else{
                ans=max(ans,prices[j]-prices[i]);
                j++;
            }
        }
        return ans;
    }
};

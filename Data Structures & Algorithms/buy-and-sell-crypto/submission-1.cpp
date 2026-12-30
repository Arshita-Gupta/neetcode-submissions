class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if(prices.size()<2)return 0;
        int ans=0,i=0,j=1,profit=0;
        while(j<prices.size()){
            if(prices[j]<=prices[i]){
                i=j;
                j++;
            }
            else{
                profit=max(profit,prices[j]-prices[i]);
                j++;
            }
        }
        ans=profit;
        return ans;
    }
};

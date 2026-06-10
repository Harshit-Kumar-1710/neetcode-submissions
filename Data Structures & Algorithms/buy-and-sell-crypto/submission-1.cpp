class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {
        int n=prices.size();
        int Sell=0,Buy=0,MaxProfit=0;
        for(int i=n-1;i>=0;i--)
        {
            if(i==n-1)
            {
                Sell=prices[i];
            }
            else
            {
                if(prices[i]>Sell)
                {
                    Sell=prices[i];
                }
                else
                {
                    int Profit=Sell-prices[i];
                    MaxProfit=max(MaxProfit,Profit);
                }
            }
        }
    return MaxProfit;
    }
};

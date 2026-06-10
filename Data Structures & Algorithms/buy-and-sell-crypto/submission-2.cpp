class Solution {
public:
    int maxProfit(vector<int>& prices) 
    {
        int n=prices.size();
        int Buy=0,Sell=0,MaxProfit=0;
        for(int i=0;i<n;i++)
        {
            if(i==0)
            {
                Buy=prices[i];
            }
            else
            {
                if(prices[i]<Buy)
                {
                    Buy=prices[i];
                }
                else
                {
                    Sell=prices[i];
                    int Profit=Sell-Buy;
                    MaxProfit=max(MaxProfit,Profit);
                }
            }
        }
    return MaxProfit;
    }
};

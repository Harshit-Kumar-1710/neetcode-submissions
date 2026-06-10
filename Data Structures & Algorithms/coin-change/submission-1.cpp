class Solution {
public:
    int func(int ind,vector<int>&coins,int amount)
    {
        int n=coins.size();
        if(ind==n) return 1e9;
        if(amount==0) return 0;
        int take=1e9;
        if(coins[ind]<=amount)
        {
            take=1+func(ind,coins,amount-coins[ind]);
        }
        int nottake=func(ind+1,coins,amount);
        return min(take,nottake);
    }
    int coinChange(vector<int>& coins, int amount) 
    {
        int n=coins.size();
        int p=func(0,coins,amount);
        if(p==1e9) return -1;
        return p;
    }
};

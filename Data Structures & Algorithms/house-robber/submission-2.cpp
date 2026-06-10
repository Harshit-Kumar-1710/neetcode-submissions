class Solution {
public:
    vector<int>Dp;
    int Func(int n,vector<int>&nums,int ind)
    {
        if(ind>=n)
        {
            return 0;
        }
        if(Dp[ind]!=-1) return Dp[ind];
        int take=nums[ind]+Func(n,nums,ind+2);
        int nottake=Func(n,nums,ind+1);
        return Dp[ind]=max(take,nottake);
    }
    int rob(vector<int>& nums) 
    {
        int n=nums.size();
        Dp.resize(n,-1);
        return Func(n,nums,0);
    }
};

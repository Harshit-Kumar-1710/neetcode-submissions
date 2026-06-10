class Solution {
public:
    vector<int>Dp;
    int Func(vector<int>&nums,int n,int ind)
    {
        if(ind>=n)
        {
            return 0;
        }
        if(Dp[ind]!=-1) return Dp[ind];
        int take=nums[ind]+Func(nums,n,ind+2);
        int nottake=Func(nums,n,ind+1);
        return Dp[ind]=max(take,nottake);
    }
    int rob(vector<int>& nums) 
    {
        int n=nums.size();
        if(n==1) return nums[0];
        Dp=vector<int>(n,-1);
        int a=Func(nums,n-1,0);
        Dp=vector<int>(n,-1);
        int b=Func(nums,n,1);
        return max(a,b);
        
    }
};

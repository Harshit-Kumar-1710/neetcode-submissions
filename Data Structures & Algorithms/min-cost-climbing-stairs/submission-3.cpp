class Solution {
public:
    vector<int>vec;
    int Func(int ind,vector<int>&cost,int n)
    {
       if(ind>=n)
       {
            return 0;
       }
       if(vec[ind]!=-1) return vec[ind];
       int l=cost[ind]+Func(ind+1,cost,n);
       int r=cost[ind]+Func(ind+2,cost,n);
       return vec[ind]=min(l,r);
    }
    int minCostClimbingStairs(vector<int>& cost) 
    {
        int n=cost.size();
        vec.resize(n,-1);
        int p=Func(0,cost,n);
        int q=Func(1,cost,n);
        return min(p,q);
    }
};

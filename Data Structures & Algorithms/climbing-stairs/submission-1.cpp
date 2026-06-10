class Solution {
public:
    vector<int>vec;
    int Func(int n)
    {
        if(vec[n]!=-1) return vec[n];
        if(n==1 || n==0) return 1;
        return vec[n]=Func(n-1)+Func(n-2); 
    }
    int climbStairs(int n) 
    {
        vec.resize(n+1,-1);
        return Func(n);
    }
};

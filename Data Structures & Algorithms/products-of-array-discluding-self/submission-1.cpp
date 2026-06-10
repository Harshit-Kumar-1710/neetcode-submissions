class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int>Vec(n,1);
        for(int i=1;i<n;i++)
        {
            Vec[i]=Vec[i-1]*nums[i-1];
        }
        int Post=1;
        for(int i=n-1;i>=0;i--)
        {
            Vec[i]*=Post;
            Post*=nums[i];
        }
    return Vec;
    }
};

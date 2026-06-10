class Solution {
public:
    vector<vector<int>>Vvi;
    void Func(int n,int target,vector<int>&nums,vector<int>&Vec,int ind)
    {
        if(ind>=n) return;
        if(target==0)
        {
            Vvi.push_back(Vec);
            return;
        }
        if(target<0) return;
        Vec.push_back(nums[ind]);
        Func(n,target-nums[ind],nums,Vec,ind);
        Vec.pop_back();
        Func(n,target,nums,Vec,ind+1);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) 
    {
        int n=nums.size();
        vector<int>Vec;
        Func(n,target,nums,Vec,0);
        return Vvi;
    }
};

class Solution {
public:
    vector<vector<int>>Vvi;
    void Func(int n,vector<int>&nums,vector<int>&vec,int ind)
    {
        if(ind==n)
        {
            Vvi.push_back(vec);
            return;
        }
        vec.push_back(nums[ind]);
        Func(n,nums,vec,ind+1);
        vec.pop_back();
        Func(n,nums,vec,ind+1);
    }
    vector<vector<int>> subsets(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int>vec;
        Func(n,nums,vec,0);
        return Vvi;
    }
};

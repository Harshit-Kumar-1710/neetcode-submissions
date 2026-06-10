class Solution {
public:
    vector<vector<int>>Vvi;
    void Func(vector<int>nums,vector<int>&Vec,int index,vector<int>Marked)
    {
        if(Vec.size()==nums.size())
        {
            Vvi.push_back(Vec);
            return;
        }
        for(int i=0;i<nums.size();i++)
        {
            if(!Marked[i])
            {
                Vec.push_back(nums[i]);
                Marked[i]=1;
                Func(nums,Vec,index+1,Marked);
                Marked[i]=0;
                Vec.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) 
    {
        int n=nums.size();
        vector<int>Vec;
        vector<int>Marked(n);
        Func(nums,Vec,0,Marked);
        return Vvi;
    }
};

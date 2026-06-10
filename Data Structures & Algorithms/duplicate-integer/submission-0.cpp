class Solution {
public:
    bool hasDuplicate(vector<int>& nums) 
    {
        sort(nums.begin(),nums.end());
        int n=nums.size(),i=0;
        for(int j=0;j<n;j++)
        {
            if(i!=j)
            {
                if(nums[i]==nums[j]) return true;
                i++;
            }
        }
    return false;
    }
};
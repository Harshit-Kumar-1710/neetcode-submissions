class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
        int n=nums.size();
        int Pre=1,Post=1;
        vector<int>Prefix(n);
        vector<int>Suffix(n);
        vector<int>Vec;
        for(int i=0;i<n;i++)
        {
            Pre=Pre*nums[i];
            Prefix[i]=Pre;
        }
        for(int i=n-1;i>=0;i--)
        {
            Post=Post*nums[i];
            Suffix[i]=Post;
        }
        for(int i=0;i<n;i++)
        {
            if(i==0)
            {
                Vec.push_back(Suffix[i+1]);
            }
            else if(i==n-1)
            {
                Vec.push_back(Prefix[i-1]);
            }
            else
            {
                Vec.push_back(Prefix[i-1]*Suffix[i+1]);
            }
        }
    return Vec;
    }
};

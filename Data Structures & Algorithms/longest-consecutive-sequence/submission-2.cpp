class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        int n=nums.size();
        if(n==0) return 0;
        unordered_set<int>s;
        for(int i=0;i<n;i++)
        {
            s.insert(nums[i]);
        }
        int maxi=1;
        for(int i=0;i<n;i++)
        {
            int start=nums[i];
            int c=1;
            while(s.find(start+1)!=s.end())
            {
                c++;
                start=start+1;
            }
            maxi=max(maxi,c);
        }
    return maxi;
    }
};

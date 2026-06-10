class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        int n=nums.size();
        set<int>S;
        vector<int>Vec;
        for(auto val:nums)
        {
            S.insert(val);
        }       
        for(auto val:S)
        {
            Vec.push_back(val);
        }
        int c=0,Maxc=0;
        for(int i=0;i<Vec.size();i++)
        {
            if(i==0)
            {
                c=1;
            }
            else if(Vec[i]!=Vec[i-1]+1)
            {
                c=1;
            }
            else
            {
                c++;
            }
        Maxc=max(Maxc,c);
        }
    return Maxc;
    }
};

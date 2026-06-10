class Solution {
public:
    static bool comp(pair<int,int>&a,pair<int,int>&b)
    {
        if(a.first!=b.first)
        {
            return a.first>b.first;
        }
            return a.second<b.second;
    }
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        int n=nums.size();
        unordered_map<int,int>M;
        vector<int>P;
        for(auto val:nums)
        {
            M[val]++;
        }
        vector<pair<int,int>>Vec;
        for(auto p:M)
        {
            Vec.push_back({p.second,p.first});
        }
        sort(Vec.begin(),Vec.end(),comp);
        for(int i=0;i<k;i++)
        {
            P.push_back(Vec[i].second);
        }
    return P;
    }
};

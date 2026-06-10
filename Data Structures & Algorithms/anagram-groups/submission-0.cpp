class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) 
    {
        vector<vector<string>>Vvi;
        int n=strs.size();
        unordered_map<string,vector<string>>M;
        for(int i=0;i<n;i++)
        {
            string p=strs[i];
            sort(p.begin(),p.end());
            M[p].push_back(strs[i]);
        }
        for(auto p:M)
        {
            Vvi.push_back(p.second);
            /*string k=strs[i];
            sort(k.begin(),k.end());
            Vvi.push_back(M[k]);
            M.erase(k);*/
        }
    return Vvi;
    }
};

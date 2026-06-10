class Solution {
public:
    int lengthOfLongestSubstring(string s) 
    {
        int n=s.size();
        set<char>p;
        int Left=0,Right=0,Maxi=0;
        while(Right<n)
        {
            if(p.find(s[Right])==p.end())
            {
                p.insert(s[Right]);
                Right++;
                Maxi=max(Maxi,(int)p.size());
            }
            else
            {
                p.erase(s[Left]);
                Left++;
            }
        }
    return Maxi;
    }
};

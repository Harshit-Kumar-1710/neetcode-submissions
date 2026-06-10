class Solution {
public:
    bool checkInclusion(string s1, string s2) 
    {
        int n=s2.size();
        string str;
        sort(s1.begin(),s1.end());
        for(int i=0;i<s1.size();i++)
        {
            str+=s2[i];
        }
        string p=str;
        sort(p.begin(),p.end());
        if(p==s1) return true;
        for(int i=s1.size();i<n;i++)
        {
            str+=s2[i];
            str.erase(0,1);
            p=str;
            sort(p.begin(),p.end());
            if(p==s1) return true;
        }
    return false;
    }
};

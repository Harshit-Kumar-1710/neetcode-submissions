class Solution {
public:
    vector<string>Vvi;
    unordered_map<char,vector<char>>M;
    void Func(string &digits,int n,int ind,string &s)
    {
        if(ind==n)
        {
            Vvi.push_back(s);
            return;
        }
        vector<char>Vec=M[digits[ind]];
        for(int i=0;i<Vec.size();i++)
        {
            s.push_back(Vec[i]);
            Func(digits,n,ind+1,s);
            s.pop_back();
        }
        return;
    }
    vector<string> letterCombinations(string digits) 
    {
        int n=digits.size();
        if(n==0) return Vvi;
        string str;
        M['2']={'a','b','c'};
        M['3']={'d','e','f'};
        M['4']={'g','h','i'};
        M['5']={'j','k','l'};
        M['6']={'m','n','o'};
        M['7']={'p','q','r','s'};
        M['8']={'t','u','v'};
        M['9']={'w','x','y','z'};
        Func(digits,n,0,str);
        return Vvi;
    }
};

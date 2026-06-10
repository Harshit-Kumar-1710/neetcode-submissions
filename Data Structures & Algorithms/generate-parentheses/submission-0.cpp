class Solution {
public:
    vector<string>Vec;
    void Func(string &str,int n,int open,int close)
    {
        if(open+close==2*n)
        {
            Vec.push_back(str);
            return;
        }
        if(open<n)
        {
            str.push_back('(');
            Func(str,n,open+1,close);
            str.pop_back();
        }
        if(close<open)
        {
            str.push_back(')');
            Func(str,n,open,close+1);
            str.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) 
    {
        string str;
        Func(str,n,0,0);
        return Vec;
    }
};

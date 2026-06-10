class Solution {
public:
    bool isValid(string s) 
    {
        int n=s.size();
        stack<int>s1;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='{' || s[i]=='(' || s[i]=='[')
            {
                s1.push(s[i]);
            }
            else
            {
                if(s1.empty()) return false;
                if(s[i]=='}' && s1.top()!='{' || s[i]==']' && s1.top()!='[' ||
                s[i]==')' && s1.top()!='(')
                {
                    return false;
                }
                else
                {
                    s1.pop();
                }
            }
        }
        if(!s1.empty()) return false;
        return true;
    }
};

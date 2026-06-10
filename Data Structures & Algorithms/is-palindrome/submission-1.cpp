class Solution {
public:
    bool isPalindrome(string s) 
    {
        string str;
        for(auto ch:s)
        {
            if(isalnum(ch))
            {
                str+=tolower(ch);
            }
        }
        return str==string(str.rbegin(),str.rend());
    }
};

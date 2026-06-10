class Solution {
public:
    bool isPalindrome(string s) 
    {
        int n=s.size();
        int i=0,j=n-1;
        while(i<j)
        {
            if(isalnum(s[i]) && isalnum(s[j]))
            {
                    if(isdigit(s[i]) && isdigit(s[j]))
                    {
                        if(s[i]!=s[j])
                        {
                            return false;
                        }
                    }
                    else if(isalpha(s[i]) && isalpha(s[j]))
                    {
                        if(tolower(s[i])!=tolower(s[j]))
                        {
                            return false;
                        }
                    }
                    else
                    {
                        return false;
                    }
            i++;
            j--;
            }
            else if(isalnum(s[i]))
            {
                j--;
            }
            else if(isalnum(s[j]))
            {
                i++;
            }
            else
            {
                i++;
                j--;
            }
        }
    return true;
    }
};

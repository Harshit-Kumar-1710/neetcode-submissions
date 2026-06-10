class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) 
    {
        int n=temperatures.size();
        stack<int>st;
        vector<int>p(n);
        for(int i=n-1;i>=0;i--)
        {
            while(!st.empty() && temperatures[st.top()]<=temperatures[i])
            {
                st.pop();
            }
            if(st.empty())
            {
                p[i]=0;
                st.push(i);
            }
            else
            {
                p[i]=st.top()-i;
                st.push(i);
            }
        }
    return p;
    }
};

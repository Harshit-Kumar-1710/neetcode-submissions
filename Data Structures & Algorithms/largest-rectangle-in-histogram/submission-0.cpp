class Solution {
public:
    int largestRectangleArea(vector<int>& heights) 
    {
        int n=heights.size();
        vector<int>Smallerleft(n);
        vector<int>SmallerRight(n);
        stack<int>s;
        for(int i=0;i<n;i++)
        {
            while(!s.empty() && heights[s.top()]>=heights[i])
            {
                s.pop();
            }
            if(s.empty())
            {
                Smallerleft[i]=-1;
            }
            else
            {
                Smallerleft[i]=s.top();
            }
        s.push(i);
        }
        while(!s.empty()) s.pop();
        for(int i=n-1;i>=0;i--)
        {
            while(!s.empty() && heights[s.top()]>=heights[i])
            {
                s.pop();
            } 
            if(s.empty())
            {
                SmallerRight[i]=n;
            }
            else
            {
                SmallerRight[i]=s.top();
            }
        s.push(i);
        }
        int Maxi=0;
        for(int i=0;i<n;i++)
        {
            int left=i-Smallerleft[i]-1;
            int right=SmallerRight[i]-i;
            Maxi=max(Maxi,(left+right)*heights[i]);
        }
    return Maxi;
    }
};

class Solution {
public:
    int evalRPN(vector<string>& tokens) 
    {
        int n=tokens.size();
        stack<int>s;
        for(int i=0;i<n;i++)
        {
            if(tokens[i]!="+" && tokens[i]!="-" && tokens[i]!="*" && tokens[i]!="/")
            {
                int k=stoi(tokens[i]);
                s.push(k);
            }
            else
            {
                int num2=s.top();
                s.pop();
                int num1=s.top();
                s.pop();
                if(tokens[i]=="+") s.push(num1+num2);
                else if(tokens[i]=="*") s.push(num1*num2);
                else if(tokens[i]=="-") s.push(num1-num2);
                else s.push(num1/num2);
            }
        }
    return s.top();
    }
};

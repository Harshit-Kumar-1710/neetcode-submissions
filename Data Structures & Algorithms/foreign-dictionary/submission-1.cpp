class Solution {
public:
    string foreignDictionary(vector<string>& words) 
    {
        int n=words.size();
        unordered_set<char>s;
        for(int i=0;i<n;i++)
        {
            string word=words[i];
            int j=0;
            while(j<(int)word.size())
            {
                if(s.find(word[j])==s.end()) s.insert(word[j]);
                j++;
            }
        }
        int total=s.size();
        for(int i=0;i<n-1;i++)
        {
            if(words[i].size()>words[i+1].size() && words[i].substr(0,words[i+1].size())==words[i+1])
            {
                return "";
            }
        }
        unordered_set<char>adj[26];
        vector<int>indegree(26);
        for(int i=0;i<n-1;i++)
        {
            string word=words[i];
            string word1=words[i+1];
            for(int j=0;j<min(word.size(),word1.size());j++)
            {
                if(word[j]==word1[j])
                {
                    continue;
                }
                else
                {
                    adj[word[j]-'a'].insert(word1[j]);
                    break;
                }
            }
        }
        for(int i=0;i<26;i++)
        {
            for(auto val:adj[i])
            {
                indegree[val-'a']++;
            }
        }
        queue<char>q;
        for(auto val:s)
        {
            if(indegree[val-'a']==0) q.push(val);
        }
        string ans;
        while(!q.empty())
        {
            char ch=q.front();
            ans.push_back(ch);
            q.pop();
            for(auto val:adj[ch-'a'])
            {
                indegree[val-'a']--;
                if(indegree[val-'a']==0)
                {
                    q.push(val);
                }
            }
        }
        if((int)ans.size()!=total) return "";
        return ans;
    }
};

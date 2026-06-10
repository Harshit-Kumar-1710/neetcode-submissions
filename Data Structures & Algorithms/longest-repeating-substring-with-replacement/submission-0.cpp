class Solution {
public:
    int characterReplacement(string s, int k) 
    {
        int n=s.size();
        int Left=0;
        int MaxL=0,MaxFreq=0;
        vector<int>Freq(26,0);
        for(int Right=0;Right<n;Right++)
        {
            Freq[s[Right]-'A']++;
            int Length=Right-Left+1;
            MaxFreq=max(MaxFreq,Freq[s[Right]-'A']);
            int needed=Length-MaxFreq;
            while(needed>k)
            {
                MaxFreq=0;
                Freq[s[Left]-'A']--;
                Left++;
                for(int c=0;c<26;c++)
                {
                    MaxFreq=max(MaxFreq,Freq[c]);
                }
                Length=Right-Left+1;
                needed=Length-MaxFreq;
            }
            MaxL=max(MaxL,Length);
        }
    return MaxL;
    }
};

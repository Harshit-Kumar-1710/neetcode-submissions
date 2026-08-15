class Solution {
public:
    int lastStoneWeight(vector<int>& stones) 
    {
        sort(stones.begin(),stones.end());
        vector<int>vec;
        while((int)stones.size()>1)
        {
            int first=stones[stones.size()-1];
            stones.pop_back();
            int second=stones[stones.size()-1];
            stones.pop_back();
            if(first>second)
            {
                stones.push_back(first-second);
            }
            sort(stones.begin(),stones.end());
        }
    if(stones.size()==1) return stones[0];
    return 0;
    }
};

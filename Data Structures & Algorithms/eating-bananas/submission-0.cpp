class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) 
    {
        int Low=1;//Minimum Answer possible (1 Banana in 1 hr)
        sort(piles.begin(),piles.end());
        int High=piles[piles.size()-1];
        int Answer=-1;
        while(Low<=High)
        {
            int Mid=Low+(High-Low)/2;
            long long c=0;
            for(auto val:piles)
            {
                c+=ceil((double)val/(double)Mid);
            }
            if(c<=h)
            {
                Answer=Mid;
                High=Mid-1;
            }
            else
            {
                Low=Mid+1;
            }
        }
    return Answer;
        
    }
};

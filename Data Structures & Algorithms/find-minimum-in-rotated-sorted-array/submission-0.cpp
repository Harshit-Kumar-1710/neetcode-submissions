class Solution {
public:
    int findMin(vector<int> &nums) 
    {
        int n=nums.size();
        int Low=0,High=n-1,Minimum=INT_MAX;
        while(Low<=High)
        {
            int Mid=(Low+High)/2;
            if(nums[Low]<=nums[Mid])
            {
                Minimum=min(Minimum,nums[Low]);
                Low=Mid+1;
            }
            else
            {
                Minimum=min(Minimum,nums[Mid]);
                High=Mid-1;
            }
        }
    return Minimum;
    }
};

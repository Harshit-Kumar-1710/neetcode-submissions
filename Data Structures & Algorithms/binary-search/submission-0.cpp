class Solution {
public:
    int search(vector<int>& nums, int target) 
    {
        int Low=0,High=nums.size()-1;
        int Answer=-1;
        while(Low<=High)
        {
            int Mid=Low+(High-Low)/2;
            if(nums[Mid]==target)
            {
                return Mid;
            }
            else if(nums[Mid]>target)
            {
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

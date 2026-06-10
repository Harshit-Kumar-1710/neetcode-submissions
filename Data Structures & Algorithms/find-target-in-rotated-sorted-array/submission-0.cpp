class Solution {
public:
    int search(vector<int>& nums, int target) 
    {
        int n=nums.size();
        int Low=0,High=n-1;
        while(Low<=High)
        {
            int mid=(Low+High)/2;
            if(nums[mid]==target) return mid;
            else if(nums[Low]<=nums[mid])
            {
                if(target>=nums[Low] && target<nums[mid])
                {
                    High=mid-1;
                }
                else
                {
                    Low=mid+1;
                }
            }
            else
            {
                if(target>nums[mid] && target<=nums[High])
                {
                    Low=mid+1;
                }
                else
                {
                    High=mid-1;
                }
            }
        }
    return -1;
    }
};

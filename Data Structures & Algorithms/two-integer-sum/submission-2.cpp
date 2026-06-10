class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        int n=nums.size();
        unordered_map<int,int>M;
        unordered_map<int,int>M1;
        vector<int>Vec;
        for(int i=0;i<n;i++)
        {
            M1[nums[i]]=i;
        }
        for(int i=0;i<n;i++)
        {
            M[nums[i]]++;
        }
        for(int i=0;i<n;i++)
        {
           int element=nums[i];
           M[element]--;
           if(M.find(target-element)!=M.end() && M[target-element]!=0)
           {
                Vec.push_back(i);
                Vec.push_back(M1[target-element]);
                break;
           }
           M[element]++; 
        }
    return Vec;
    }
};

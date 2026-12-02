class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int t_s=0;
        for(int i=0;i<nums.size();i++)
        {
            t_s+=nums[i];
        }
        int l_s=0;
        int r_s=0;
        for(int i=0;i<nums.size();i++)
        {
            r_s=t_s-l_s-nums[i];
            if(l_s==r_s)
            {
                return i;
            }
            else
            {
                l_s+=nums[i];
            }
        }
        return -1;
    }
};
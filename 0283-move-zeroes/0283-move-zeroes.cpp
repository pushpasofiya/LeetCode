class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int ind=0;
        int zeros=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==0)
            {
                zeros++;
            }
        }
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=0)
            {
                nums[ind]=nums[i];
                ind++;
            }
        }
        while(zeros--)
        {
            nums[ind]=0;
            ind++;
        }
    }
};
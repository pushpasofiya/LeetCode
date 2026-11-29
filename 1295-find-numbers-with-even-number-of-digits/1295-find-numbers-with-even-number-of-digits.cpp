class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int c=0;
        for(int i=0;i<nums.size();i++)
        {
           int  e_d=0;
            while(nums[i]!=0)
            {
                int last=nums[i]%10;
                e_d++;
                nums[i]/=10;
            }
            if(e_d%2==0)
            {
                c++;
            }
        }
        return c;
    }
};
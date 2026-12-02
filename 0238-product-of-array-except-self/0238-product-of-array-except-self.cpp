class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long int prod=1;
        int z_c=0;
        for(int num:nums)
        {
            if(num!=0)
            {
              prod*=num;
            }
            else
            {
                z_c++;
            }
        }
        for(int i=0;i<nums.size();i++)
         { 
            if(z_c==0)
            {
           {
              nums[i]=prod/nums[i];
           }
            }
            else if(z_c==1)
            {
                if(nums[i]!=0)
                {
                    nums[i]=0;
                }
                else
                {
                    nums[i]=prod;
                }
            }
            else 
            {
                nums[i]=0;
            }
          
        }
        return nums;
    }
};
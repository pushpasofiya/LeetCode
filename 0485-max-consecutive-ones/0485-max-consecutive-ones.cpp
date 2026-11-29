class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int c=0;
        int n=nums.size();
        if(n==0)
        {
            return 0;
        }
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==1)
            {
                c++;
            }
            else
            {
                maxi=max(maxi,c);
                c=0;
            }
        }
          maxi=max(maxi,c);
        return maxi;
    }
};
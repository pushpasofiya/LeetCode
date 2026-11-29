class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int maxi=*max_element(nums.begin(),nums.end());
        for(int i=0;i<=maxi+1;i++)
        {
            if(find(nums.begin(),nums.end(),i)!=nums.end())
            {
                continue;
            }
            else
            {
                return i;
            }
        }
        return 0;
    }
};
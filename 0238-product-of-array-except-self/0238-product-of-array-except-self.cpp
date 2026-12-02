class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>pref(n);
        pref[0]=1;
        for(int i=1;i<n;i++)
        {
           pref[i]=pref[i-1]*nums[i-1];
        }
        vector<int>suff(n);
        suff[0]=1;
        int ind=1;
        for(int i=n-1;i>=1;i--)
        {
           suff[ind]=suff[ind-1]*nums[i];
           ind++;
        }
        reverse(suff.begin(),suff.end());
        for(int i=0;i<n;i++)
        {
            nums[i]=pref[i]*suff[i];
        }
        return nums;
    }
};
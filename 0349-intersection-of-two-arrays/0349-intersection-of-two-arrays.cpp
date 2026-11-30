class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int>s1;
        for(int i=0;i<nums2.size();i++)
        {
            if(find(nums1.begin(),nums1.end(),nums2[i])!=nums1.end())
            {
                s1.insert(nums2[i]);
            }
        }
        return vector<int>(s1.begin(),s1.end());
    }
};
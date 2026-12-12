class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),end(nums));
        int n=nums.size();
        int mx=nums[n-1];
        int mx1=nums[n-2];
        int mn=nums[0];
        int mn1=nums[1];
        return max({1LL*mx*mx1*1e5,1LL*mx*mn*(-1e5),1LL*mn*mn1*(1e5)});
    }
};
class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        int n = nums.size();

        vector<int> pre(n), suf(n);
        unordered_set<int> st;

        for(int i = 0; i < n; i++) {
            st.insert(nums[i]);
            pre[i] = st.size();
        }

        st.clear();

        for(int i = n-1; i >= 0; i--) {
            suf[i] = st.size();
            st.insert(nums[i]);
        }

        vector<int> ans(n);

        for(int i = 0; i < n; i++) {
            ans[i] = pre[i] - suf[i];
        }

        return ans;
    }
};
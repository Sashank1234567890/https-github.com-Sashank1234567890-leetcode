class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& oper) {
        unordered_map<int,int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for(auto &op : oper) {
            int idx = mp[op[0]];

            nums[idx] = op[1];

            mp[op[1]] = idx;
            mp.erase(op[0]);
        }

        return nums;
    }
};
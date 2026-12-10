class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& oper) {
         unordered_map<int,vector<int>>mp;
         int n=nums.size();
        for(int i=0;i<n;i++){
            int x=nums[i];
           mp[x].push_back(i);
        }

        for(auto &op:oper){
            mp[op[1]]=move(mp[op[0]]);
            mp.erase(op[0]);
        }
        for(auto &[val,idx]:mp){
            for(auto &i:idx){
                nums[i]=val;
            }
        }
    return nums;}
};
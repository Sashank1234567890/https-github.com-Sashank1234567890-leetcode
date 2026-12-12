class Solution {
public:
    vector<int> findOriginalArray(vector<int>& arr) {
        sort(begin(arr),end(arr));
        int n=arr.size();
        if(n%2){
            return {};
        }
        int cnt=0;
        unordered_map<int,int>mp;
        for(int x:arr){
            mp[x]++;
        }
        vector<int>ans;
        for(int i=0;i<n;i++){
            int x=arr[i];
            if(mp.find(x)==mp.end()){
                continue;
            }
            mp[x]--;
            if(mp[x]==0){
                mp.erase(x);
            }
            if(mp.find(2*x)!=mp.end()){
                ans.push_back(x);
                mp[2*x]--;
                if(mp[2*x]==0){
                    mp.erase(2*x);
                }
                cnt++;
                if(cnt==n/2){
                    return ans;
                }
            }
        }
       return {}; 
    }
};
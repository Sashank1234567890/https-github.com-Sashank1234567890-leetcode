class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        auto upper = [](char &ch){
            if(ch>='a'&&ch<='z'){
                return char(ch-32);
            }
            return ch;
        };
        int n=s.size();
        for(int i=0;i<n;i++){
            s[i]=upper(s[i]);
        }
        string ans="";
        int j=0;
        for(int i=n-1;i>=0;i--){
            if(s[i]=='-'){
                continue;
            }
            j++;
            ans.push_back(s[i]);
            if(j%k==0){
                ans.push_back('-');
            }
        }

        while(!ans.empty()&&ans.back()=='-'){
            ans.pop_back();
        }
        if(ans.empty())
        return "";
        reverse(begin(ans),end(ans));
    return ans;}
};
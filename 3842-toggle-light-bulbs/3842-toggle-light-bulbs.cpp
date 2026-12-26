class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<bool>on(101);

        for(int &x:bulbs){
            on[x]=!on[x];
        }
        bulbs={};
        for(int i=1;i<=101;i++){
            if(on[i])
            bulbs.push_back(i);
        }

        return bulbs;
    }
};
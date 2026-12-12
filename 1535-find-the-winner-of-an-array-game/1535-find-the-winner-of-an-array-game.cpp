class Solution {
public:
    int getWinner(vector<int>& arr, int k) {
        int n = arr.size();
        int mx = 0, maxEle = arr[0];

        for(int i = 1; i < n; i++) {
            if(arr[i] > maxEle) {
                maxEle = arr[i];
                mx = i;
            }
        }

        if(k >= mx) return maxEle;

        deque<int> dq;
        for(int i = 0; i < n; i++) {
            dq.push_back(arr[i]);
        }

        unordered_map<int, int> cnt;

        while(true) {
            int a = dq.front();
            dq.pop_front();

            int b = dq.front();
            dq.pop_front();

            if(a > b) {
                cnt[a]++;
                dq.push_front(a);
                dq.push_back(b);

                if(cnt[a] == k) return a;
            }
            else {
                cnt[b]++;
                dq.push_front(b);
                dq.push_back(a);

                if(cnt[b] == k) return b;
            }

            if(a == maxEle || b == maxEle) return maxEle;
        }
    }
};
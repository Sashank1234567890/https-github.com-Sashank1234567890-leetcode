
class Solution {
public:
    int longestArithmetic(vector<int>& arr) {
        int n = arr.size();

        vector<int> left(n, 1);
        vector<int> right(n, 1);

        int d = -1e6;

        for(int i = 1; i < n; i++) {
            if(arr[i] - arr[i-1] == d) {
                left[i] += left[i-1];
            } else {
                left[i] = 2;
                d = arr[i] - arr[i-1];
            }
        }

        d = -1e6;

        for(int i = n-2; i >= 0; i--) {
            if(arr[i] - arr[i+1] == d) {
                right[i] += right[i+1];
            } else {
                right[i] = 2;
                d = arr[i] - arr[i+1];
            }
        }

        int ans = 2;

        for(int i = 0; i < n; i++) {
            ans = max(ans, left[i]);
            ans = max(ans, right[i]);

            if(i > 0) {
                ans = max(ans, left[i-1] + 1);
            }

            if(i < n-1) {
                ans = max(ans, right[i+1] + 1);
            }

            if(i == 0 || i == n-1) {
                continue;
            }

            int gap = arr[i+1] - arr[i-1];

            if(gap % 2 != 0) {
                continue;
            }

            d = gap / 2;

            int l = left[i-1];
            int r = right[i+1];

            if(l >= 2 && arr[i-1] - arr[i-2] != d) {
                l = 1;
            }

            if(r >= 2 && arr[i+2] - arr[i+1] != d) {
                r = 1;
            }

            ans = max(ans, l + 1 + r);
        }

        return ans;
    }
};

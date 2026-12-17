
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

        int ans = 1;

        for(int i = 0; i < n; i++) {
            if(i == 0) {
                ans = max({ans, right[i], right[i+1] + 1});
            } else if(i == n-1) {
                ans = max({ans, left[i], left[i-1] + 1});
            } else {
                ans = max({ans, left[i], right[i],
                           left[i-1] + 1, right[i+1] + 1});

                int diff = arr[i+1] - arr[i-1];

                if(diff % 2 != 0) {
                    continue;
                }

                int d = diff / 2;

                int l = 1;
                int r = 1;

                if(i >= 2 && arr[i-1] - arr[i-2] == d) {
                    l = left[i-1];
                }

                if(i+2 < n && arr[i+2] - arr[i+1] == d) {
                    r = right[i+1];
                }

                ans = max(ans, l + r + 1);
            }
        }

        return ans;
    }
};

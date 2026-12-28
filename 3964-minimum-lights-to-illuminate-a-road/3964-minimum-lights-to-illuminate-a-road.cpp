class Solution
{
public:
    int minLights(vector<int> &lights)
    {
        int n = lights.size();
        vector<int> mx(n, -1);

        for (int i = 0; i < n; i++)
        {
            if (lights[i] != 0)
            {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                mx[l] = max(mx[l], r);
            }
        }

        int ans = 0;
        int r = -1;

        for (int i = 0; i < n; i++)
        {
            r = max(r, mx[i]);

            if (i > r)
            {
                ans++;
                r = min(n - 1, i + 2);
            }
        }

        return ans;
    }
};
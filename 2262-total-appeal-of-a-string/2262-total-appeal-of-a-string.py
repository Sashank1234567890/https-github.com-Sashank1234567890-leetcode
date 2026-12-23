class Solution:
    def appealSum(self, s: str) -> int:
        n = len(s)
        total = n * (n + 1) // 2
        ans = 0

        def atMost(k):
            mp = {}
            left = 0
            cnt = 0

            for right in range(n):
                mp[s[right]] = mp.get(s[right], 0) + 1

                while len(mp) > k:
                    mp[s[left]] -= 1

                    if mp[s[left]] == 0:
                        del mp[s[left]]

                    left += 1

                cnt += right - left + 1

            return cnt

        for k in range(1, 27):
            ans += total - atMost(k - 1)

        return ans
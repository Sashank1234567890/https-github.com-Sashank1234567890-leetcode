class Solution:
    def licenseKeyFormatting(self, s: str, k: int) -> str:
        s = s.replace("-", "").upper()
        n = len(s)
        first = n % k

        ans = []

        if first:
            ans.append(s[:first])

        for i in range(first, n, k):
            ans.append(s[i:i+k])

        return "-".join(ans)
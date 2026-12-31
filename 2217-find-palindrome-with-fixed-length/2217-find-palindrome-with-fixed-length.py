class Solution:
    def kthPalindrome(self, queries, intLength):
        half = (intLength + 1) // 2
        start = 10 ** (half - 1)
        end = 10 ** half - 1

        ans = []

        for q in queries:
            num = start + q - 1

            if num > end:
                ans.append(-1)
                continue

            s = str(num)
            s += s[::-1][intLength % 2:]

            ans.append(int(s))

        return ans
class Solution:
    def appealSum(self, s: str) -> int:
        mp=[-1]*26
        ans=0
        n=len(s)
        for i in range(n):
            x=ord(s[i])-ord('a')
            left=i-mp[x]
            right=n-i
            ans+=(left*right)
            mp[x]=i

        return ans
        
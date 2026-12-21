class Solution:
    def arithmeticTriplets(self, nums: list[int], diff: int) -> int:
        mp={}
        ans=0
        for x in nums:
            if x-diff in mp and x - 2*diff in mp:
                   ans+=1
            
            if x not in mp:
                mp[x]=1

        return ans     

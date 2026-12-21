class Solution:
    def arithmeticTriplets(self, nums: list[int], diff: int) -> int:
        st=set()
        ans=0
        for x in nums:
            if x-diff in st and x - 2*diff in st:
                   ans+=1
            
            if x not in st:
                st.add(x)

        return ans     

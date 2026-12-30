from collections import Counter
class Solution:
    def kthDistinct(self, arr: list[str], k: int) -> str:
        freq=Counter(arr)
        st=set()
        for x in arr:
            if (x not in st) and (freq[x]==1):
                k-=1
            if k==0:
                return x
        return ""            



        
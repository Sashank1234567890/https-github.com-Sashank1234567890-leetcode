class Solution:
    def sumZero(self, n: int) -> list[int]:
        if n==1:
            return [0]
        if n==0:
            return []
        arr=self.sumZero(n-2)
        arr.extend([n,-n])
        return arr    
             

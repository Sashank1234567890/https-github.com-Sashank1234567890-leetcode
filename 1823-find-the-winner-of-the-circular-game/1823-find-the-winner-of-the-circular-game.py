class Solution:

    def findTheWinner(self, n: int, k: int) -> int:
        def Joseph(n,k):
            if n==1:
                return 0 #index 0
            return (Joseph(n-1,k)+k)%n
        return 1+Joseph(n,k)
        
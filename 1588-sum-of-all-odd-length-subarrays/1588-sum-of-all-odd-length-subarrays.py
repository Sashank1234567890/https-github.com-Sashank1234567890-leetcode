class Solution:
    def sumOddLengthSubarrays(self, arr: list[int]) -> int:
        return sum(ceil((i+1)*(len(arr)-i)/2)*arr[i]   for i in range(len(arr)))
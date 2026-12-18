from bisect import bisect_left

class Solution:
    def smallestDivisor(self, nums: list[int], threshold: int) -> int:
        def check(d):
            return sum((x + d - 1) // d for x in nums) <= threshold

        return bisect_left(range(1, max(nums) + 1), True, key=check)+1
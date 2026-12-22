

class Solution:
    def kWeakestRows(self, mat: list[list[int]], k: int) -> list[int]:
        cnt = [bisect_right(row, -1, key=lambda x: -x) for row in mat]

        arr = sorted(range(len(mat)), key=lambda i: (cnt[i], i))

        return arr[:k]
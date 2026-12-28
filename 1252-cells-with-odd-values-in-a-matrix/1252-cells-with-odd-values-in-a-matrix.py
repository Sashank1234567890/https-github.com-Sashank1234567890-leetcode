class Solution:
    def oddCells(self, m: int, n: int, indices: list[list[int]]) -> int:
        row = [0] * m
        col = [0] * n

        for r, c in indices:
            row[r] += 1
            col[c] += 1

        ro = sum(x % 2 for x in row)
        co = sum(x % 2 for x in col)

        return ro * (n - co) + (m - ro) * co
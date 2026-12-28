class Solution:
    def flipAndInvertImage(self, image: list[list[int]]) -> list[list[int]]:
        image = [row[::-1] for row in image]
        image = [[0 if x == 1 else 1 for x in row] for row in image]

        return image
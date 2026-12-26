class Solution:
    def toggleLightBulbs(self, bulbs: list[int]) -> list[int]:
        cnt = Counter(bulbs)
        return sorted(i for i, c in cnt.items() if c % 2)


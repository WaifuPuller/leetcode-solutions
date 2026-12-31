class Solution:
    def relocateMarbles(self, nums, moveFrom, moveTo):
        occupied = set(nums)
        for source, target in zip(moveFrom, moveTo):
            occupied.remove(source)
            occupied.add(target)
        return sorted(occupied)

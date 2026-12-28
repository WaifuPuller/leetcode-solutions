class Solution(object):
    def xorQueries(self, arr, queries):
        prefix = [0]
        for number in arr:
            prefix.append(prefix[-1] ^ number)
        return [prefix[right + 1] ^ prefix[left] for left, right in queries]
class Solution:
    def vowelStrings(self, words: List[str], queries: List[List[int]]) -> List[int]:
        prefix = [0]
        for word in words:
            prefix.append(prefix[-1] + int(word[0] in 'aeiou' and word[-1] in 'aeiou'))
        return [prefix[r + 1] - prefix[l] for l, r in queries]

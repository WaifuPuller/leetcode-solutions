class Solution(object):
    def vowelStrings(self, words, left, right):
        return sum(word[0] in 'aeiou' and word[-1] in 'aeiou' for word in words[left:right+1])

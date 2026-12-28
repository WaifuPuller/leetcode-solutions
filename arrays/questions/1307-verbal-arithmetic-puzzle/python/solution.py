class Solution(object):
    def isSolvable(self, words, result):
        if max(map(len, words)) > len(result):
            return False
        value = {}
        used = set()
        leading = set(w[0] for w in words + [result] if len(w) > 1)
        def search(col, wi, total):
            if col == len(result):
                return total == 0
            if wi < len(words):
                word = words[wi]
                if col >= len(word):
                    return search(col, wi + 1, total)
                ch = word[-1 - col]
                if ch in value:
                    return search(col, wi + 1, total + value[ch])
                for digit in range(10):
                    if digit in used or (digit == 0 and ch in leading):
                        continue
                    value[ch] = digit
                    used.add(digit)
                    if search(col, wi + 1, total + digit):
                        return True
                    used.remove(digit)
                    del value[ch]
                return False
            ch = result[-1 - col]
            digit = total % 10
            carry = total // 10
            if ch in value:
                return value[ch] == digit and search(col + 1, 0, carry)
            if digit in used or (digit == 0 and ch in leading):
                return False
            value[ch] = digit
            used.add(digit)
            found = search(col + 1, 0, carry)
            used.remove(digit)
            del value[ch]
            return found
        return search(0, 0, 0)
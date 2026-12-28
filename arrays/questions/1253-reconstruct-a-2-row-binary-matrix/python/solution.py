class Solution(object):
    def reconstructMatrix(self, upper, lower, colsum):
        top = [0] * len(colsum)
        bottom = [0] * len(colsum)
        for i, total in enumerate(colsum):
            if total == 2:
                top[i] = bottom[i] = 1
                upper -= 1
                lower -= 1
        if upper < 0 or lower < 0:
            return []
        for i, total in enumerate(colsum):
            if total == 1:
                if upper > 0:
                    top[i] = 1
                    upper -= 1
                elif lower > 0:
                    bottom[i] = 1
                    lower -= 1
                else:
                    return []
        return [top, bottom] if upper == 0 and lower == 0 else []

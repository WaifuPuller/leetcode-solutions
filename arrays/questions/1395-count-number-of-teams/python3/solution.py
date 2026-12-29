class Solution:
    def numTeams(self, rating):
        total = 0
        for middle in range(len(rating)):
            left_less = left_more = 0
            right_less = right_more = 0
            for i in range(middle):
                if rating[i] < rating[middle]:
                    left_less += 1
                else:
                    left_more += 1
            for i in range(middle + 1, len(rating)):
                if rating[i] < rating[middle]:
                    right_less += 1
                else:
                    right_more += 1
            total += left_less * right_more + left_more * right_less
        return total
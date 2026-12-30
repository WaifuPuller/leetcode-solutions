class Solution(object):
    def maximumTastiness(self, price, k):
        price.sort()
        low, high = 0, price[-1] - price[0]
        while low < high:
            mid = (low + high + 1) // 2
            count, last = 1, price[0]
            for p in price[1:]:
                if p - last >= mid:
                    count += 1
                    last = p
            if count >= k:
                low = mid
            else:
                high = mid - 1
        return low

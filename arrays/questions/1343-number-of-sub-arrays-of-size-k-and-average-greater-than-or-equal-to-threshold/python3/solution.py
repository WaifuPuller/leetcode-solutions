class Solution(object):
    def numOfSubarrays(self, arr, k, threshold):
        total = sum(arr[:k])
        target = k * threshold
        answer = int(total >= target)
        for right in range(k, len(arr)):
            total += arr[right] - arr[right - k]
            if total >= target:
                answer += 1
        return answer
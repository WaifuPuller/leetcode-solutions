class Solution:
    def corpFlightBookings(self, bookings: list[list[int]], n: int) -> list[int]:
        changes = [0] * (n + 1)
        for first, last, seats in bookings:
            changes[first - 1] += seats
            changes[last] -= seats
        answer = []
        current = 0
        for i in range(n):
            current += changes[i]
            answer.append(current)
        return answer

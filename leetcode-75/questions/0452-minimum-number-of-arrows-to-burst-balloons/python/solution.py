class Solution:  # Define the class used by LeetCode.
    def findMinArrowShots(self, points):  # Define the method and its parameters.
        if not points:  # Handle an empty input.
            return 0  # No arrows are needed.
        points.sort(key=lambda pair: pair[1])  # Order balloons by right endpoint.
        arrows = 1  # Fire at the first balloon's end.
        position = points[0][1]  # Store the arrow position.
        for start, end in points[1:]:  # Examine each remaining balloon.
            if start > position:  # The current arrow cannot hit it.
                arrows += 1  # Fire a new arrow.
                position = end  # Aim at this balloon's right endpoint.
        return arrows  # Return the number of arrows.

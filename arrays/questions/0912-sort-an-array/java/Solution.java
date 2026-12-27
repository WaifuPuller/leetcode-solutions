// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[] sortArray(int[] nums) {
        // Count the input values.
        int n = nums.length;
        // Make a working copy.
        int[] values = nums.clone();
        // Allocate temporary storage.
        int[] buffer = new int[n];
        // Double the group width after each pass.
        for (int width = 1; width < n; width *= 2) {
            // Visit adjacent group pairs.
            for (int start = 0; start < n; start += 2 * width) {
                // Find the boundary between groups.
                int mid = Math.min(start + width, n);
                // Find the exclusive end of the pair.
                int end = Math.min(start + 2 * width, n);
                // Initialize read and write positions.
                int left = start, right = mid, out = start;
                // Compare the next values.
                while (left < mid && right < end) {
                    // Take the smaller value first.
                    if (values[left] <= values[right]) {
                        buffer[out++] = values[left++];
                    } else {
                        buffer[out++] = values[right++];
                    }
                }
                // Copy remaining left values.
                while (left < mid) {
                    buffer[out++] = values[left++];
                }
                // Copy remaining right values.
                while (right < end) {
                    buffer[out++] = values[right++];
                }
            }
            // Swap arrays for the next pass.
            int[] temp = values;
            values = buffer;
            buffer = temp;
        }
        return values;
    }
}
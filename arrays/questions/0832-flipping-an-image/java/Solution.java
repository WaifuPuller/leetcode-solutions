// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[][] flipAndInvertImage(int[][] image) {
        for (int[] row : image) {
            // Place one index at each end of the row.
            int left = 0, right = row.length - 1;
            while (left <= right) {
                // Save the inverted values before writing either position.
                int first = row[left] ^ 1;
                int last = row[right] ^ 1;
                row[left] = last;
                row[right] = first;
                left++;
                right--;
            }
        }
        return image;
    }
}

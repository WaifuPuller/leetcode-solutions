// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[][] kClosest(int[][] points, int k) {
        // Sort by squared distance.
        Arrays.sort(points, (a, b) -> Integer.compare(
            a[0] * a[0] + a[1] * a[1], b[0] * b[0] + b[1] * b[1]));
        // Return the closest k points.
        return Arrays.copyOfRange(points, 0, k);
    }
}
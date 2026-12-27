// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int largestOverlap(int[][] img1, int[][] img2) {
        int n = img1.length;
        // Collect the positions of ones in each image.
        List<int[]> ones1 = new ArrayList<>(), ones2 = new ArrayList<>();
        for (int r = 0; r < n; r++) {
            for (int c = 0; c < n; c++) {
                if (img1[r][c] == 1) {
                    ones1.add(new int[]{r, c});
                }
                if (img2[r][c] == 1) {
                    ones2.add(new int[]{r, c});
                }
            }
        }
        int[][] shifts = new int[2 * n - 1][2 * n - 1];
        int best = 0;
        for (int[] a : ones1) {
            for (int[] b : ones2) {
                // Shift offsets by n-1 to obtain valid array indices.
                int dr = b[0] - a[0] + n - 1, dc = b[1] - a[1] + n - 1;
                best = Math.max(best, ++shifts[dr][dc]);
            }
        }
        return best;
    }
}

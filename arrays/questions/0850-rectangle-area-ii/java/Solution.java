// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int rectangleArea(int[][] rectangles) {
        // Keep the x edges unique and sorted.
        Set<Integer> xSet = new TreeSet<>();
        for (int[] r : rectangles) {
            xSet.add(r[0]);
            xSet.add(r[2]);
        }
        List<Integer> xs = new ArrayList<>(xSet);
        long area = 0, mod = 1000000007L;
        for (int i = 0; i + 1 < xs.size(); i++) {
            int left = xs.get(i), right = xs.get(i + 1);
            // Collect the y intervals for the current strip.
            List<int[]> intervals = new ArrayList<>();
            for (int[] r : rectangles) {
                if (r[0] <= left && left < r[2]) {
                    intervals.add(new int[]{r[1], r[3]});
                }
            }
            intervals.sort((a, b) -> Integer.compare(a[0], b[0]));
            long covered = 0;
            int end = -1;
            for (int[] interval : intervals) {
                if (interval[1] > end) {
                    covered += interval[1] - Math.max(interval[0], end);
                    end = interval[1];
                }
            }
            // Add this strip's area and reduce the result modulo the required number.
            area = (area + (right - left) * covered) % mod;
        }
        return (int) area;
    }
}

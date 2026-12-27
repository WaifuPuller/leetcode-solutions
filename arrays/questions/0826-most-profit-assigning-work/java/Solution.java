// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int maxProfitAssignment(int[] difficulty, int[] profit, int[] worker) {
        // Pair jobs and order them by difficulty.
        int[][] jobs = new int[difficulty.length][2];
        for (int i = 0; i < difficulty.length; i++) {
            jobs[i][0] = difficulty[i];
            jobs[i][1] = profit[i];
        }
        Arrays.sort(jobs, (a, b) -> Integer.compare(a[0], b[0]));
        Arrays.sort(worker);
        int index = 0, best = 0, total = 0;
        for (int ability : worker) {
            // Consider all newly reachable jobs.
            while (index < jobs.length && jobs[index][0] <= ability) {
                best = Math.max(best, jobs[index][1]);
                index++;
            }
            total += best;
        }
        return total;
    }
}

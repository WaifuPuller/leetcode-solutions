class Solution {
    public int findMinimumTime(int[][] tasks) {
        java.util.Arrays.sort(tasks, (a,b) -> Integer.compare(a[1], b[1]));
        int last = 0;
        for (int[] task : tasks) last = Math.max(last, task[1]);
        boolean[] on = new boolean[last+1];
        int total = 0;
        for (int[] task : tasks) {
            int remaining = task[2];
            for (int t = task[0]; t <= task[1]; t++) if (on[t]) remaining--;
            for (int t = task[1]; t >= task[0] && remaining > 0; t--) if (!on[t]) {
                on[t] = true; total++; remaining--;
            }
        }
        return total;
    }
}

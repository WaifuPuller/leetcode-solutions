class Solution {
    public int countWays(int[][] ranges) {
        java.util.Arrays.sort(ranges, (a,b) -> Integer.compare(a[0], b[0]));
        int groups = 0, end = -1;
        for (int[] range : ranges) {
            if (range[0] > end) groups++;
            end = Math.max(end, range[1]);
        }
        long answer = 1;
        for (int i = 0; i < groups; i++) answer = answer * 2 % 1000000007;
        return (int)answer;
    }
}

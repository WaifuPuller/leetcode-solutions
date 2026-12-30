class Solution {
    public long putMarbles(int[] weights, int k) {
        int n = weights.length;
        long[] pairs = new long[n - 1];
        for (int i = 0; i < n - 1; i++) pairs[i] = (long) weights[i] + weights[i + 1];
        java.util.Arrays.sort(pairs);
        long answer = 0;
        for (int i = 0; i < k - 1; i++) answer += pairs[n - 2 - i] - pairs[i];
        return answer;
    }
}

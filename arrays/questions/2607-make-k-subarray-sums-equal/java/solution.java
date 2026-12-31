class Solution {
    public long makeSubKSumEqual(int[] arr, int k) {
        int n = arr.length, a = n, b = k;
        while (b != 0) {
            int t = a % b;
            a = b;
            b = t;
        }
        int groups = a;
        long answer = 0;
        for (int start = 0; start < groups; start++) {
            int[] values = new int[n / groups];
            for (int i = 0; i < values.length; i++) values[i] = arr[start + i * groups];
            java.util.Arrays.sort(values);
            int median = values[values.length / 2];
            for (int x : values) answer += Math.abs((long) x - median);
        }
        return answer;
    }
}
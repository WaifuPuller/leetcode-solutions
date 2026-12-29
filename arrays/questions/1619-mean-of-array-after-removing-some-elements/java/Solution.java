import java.util.Arrays;

class Solution {
    public double trimMean(int[] arr) {
        int[] values = arr.clone();
        Arrays.sort(values);
        int k = values.length / 20, sum = 0;
        for (int i = k; i < values.length - k; i++) sum += values[i];
        return (double) sum / (values.length - 2 * k);
    }
}
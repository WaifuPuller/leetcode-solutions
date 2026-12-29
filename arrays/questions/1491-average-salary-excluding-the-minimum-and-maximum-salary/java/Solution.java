class Solution {
    public double average(int[] salary) {
        int total = 0, low = salary[0], high = salary[0];
        for (int value : salary) {
            total += value;
            low = Math.min(low, value);
            high = Math.max(high, value);
        }
        return (double)(total - low - high) / (salary.length - 2);
    }
}
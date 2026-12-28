class Solution {
    public double[] sampleStats(int[] count) {
        long total = 0, weighted = 0;
        int min = 0, max = 0, mode = 0, modeCount = 0;
        boolean found = false;
        for (int value = 0; value < count.length; value++) {
            int frequency = count[value];
            if (frequency > 0) {
                if (!found) { min = value; found = true; }
                max = value;
                total += frequency;
                weighted += (long)value * frequency;
                if (frequency > modeCount) { modeCount = frequency; mode = value; }
            }
        }
        long left = (total + 1) / 2, right = total / 2 + 1, cumulative = 0;
        int low = -1, high = 0;
        for (int value = 0; value < count.length; value++) {
            cumulative += count[value];
            if (low < 0 && cumulative >= left) low = value;
            if (cumulative >= right) { high = value; break; }
        }
        return new double[]{min, max, (double)weighted / total, (low + high) / 2.0, mode};
    }
}

class Solution {
    public int maximumPopulation(int[][] logs) {
        int[] changes = new int[101];
        for (int[] log : logs) {
            changes[log[0] - 1950]++;
            changes[log[1] - 1950]--;
        }
        int population = 0, best = -1, year = 1950;
        for (int i = 0; i < changes.length; i++) {
            population += changes[i];
            if (population > best) {
                best = population;
                year = i + 1950;
            }
        }
        return year;
    }
}
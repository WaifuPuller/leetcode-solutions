class Solution {
    public List<Integer> intersection(int[][] nums) {
        int[] counts = new int[1001];
        for (int[] row : nums) for (int x : row) counts[x]++;
        List<Integer> result = new ArrayList<>();
        for (int x = 1; x <= 1000; x++)
            if (counts[x] == nums.length) result.add(x);
        return result;
    }
}

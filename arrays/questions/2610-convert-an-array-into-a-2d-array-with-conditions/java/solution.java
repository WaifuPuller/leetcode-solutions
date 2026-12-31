class Solution {
    public List<List<Integer>> findMatrix(int[] nums) {
        int[] count = new int[nums.length + 1];
        List<List<Integer>> rows = new ArrayList<>();
        for (int x : nums) {
            int row = count[x]++;
            if (row == rows.size()) rows.add(new ArrayList<>());
            rows.get(row).add(x);
        }
        return rows;
    }
}
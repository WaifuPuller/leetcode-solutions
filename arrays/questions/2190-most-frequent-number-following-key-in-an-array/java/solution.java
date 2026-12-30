class Solution {
    public int mostFrequent(int[] nums, int key) {
        Map<Integer, Integer> counts = new HashMap<>();
        int best = 0, answer = 0;
        for (int i = 0; i + 1 < nums.length; i++) {
            if (nums[i] == key) {
                int x = nums[i + 1], count = counts.getOrDefault(x, 0) + 1;
                counts.put(x, count);
                if (count > best) { best = count; answer = x; }
            }
        }
        return answer;
    }
}

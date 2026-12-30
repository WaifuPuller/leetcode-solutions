class Solution {
    public int unequalTriplets(int[] nums) {
        java.util.Map<Integer, Integer> counts = new java.util.HashMap<>();
        for (int x : nums) counts.put(x, counts.getOrDefault(x, 0) + 1);
        int seen = 0, pairs = 0, answer = 0;
        for (int count : counts.values()) {
            answer += pairs * count;
            pairs += seen * count;
            seen += count;
        }
        return answer;
    }
}

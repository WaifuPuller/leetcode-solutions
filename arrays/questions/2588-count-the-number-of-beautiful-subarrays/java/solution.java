class Solution {
    public long beautifulSubarrays(int[] nums) {
        java.util.Map<Integer, Integer> seen = new java.util.HashMap<>();
        seen.put(0, 1);
        int xor = 0;
        long answer = 0;
        for (int x : nums) {
            xor ^= x;
            answer += seen.getOrDefault(xor, 0);
            seen.put(xor, seen.getOrDefault(xor, 0) + 1);
        }
        return answer;
    }
}

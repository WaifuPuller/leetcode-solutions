class Solution {
    public boolean divideArray(int[] nums) {
        boolean[] odd = new boolean[501];
        for (int x : nums) odd[x] = !odd[x];
        for (boolean flag : odd) if (flag) return false;
        return true;
    }
}

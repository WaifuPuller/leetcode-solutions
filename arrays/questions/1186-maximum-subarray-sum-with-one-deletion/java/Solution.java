class Solution {
    public int maximumSum(int[] arr) {
        int keep = arr[0], deleted = Integer.MIN_VALUE / 2, answer = keep;
        for (int i = 1; i < arr.length; i++) {
            int x = arr[i];
            deleted = Math.max(keep, deleted + x);
            keep = Math.max(x, keep + x);
            answer = Math.max(answer, Math.max(keep, deleted));
        }
        return answer;
    }
}

class Solution {
    public int maxAbsValExpr(int[] arr1, int[] arr2) {
        int answer = 0;
        for (int sign2 = -1; sign2 <= 1; sign2 += 2) {
            for (int signi = -1; signi <= 1; signi += 2) {
                int low = arr1[0] + sign2 * arr2[0], high = low;
                for (int i = 1; i < arr1.length; i++) {
                    int value = arr1[i] + sign2 * arr2[i] + signi * i;
                    low = Math.min(low, value);
                    high = Math.max(high, value);
                }
                answer = Math.max(answer, high - low);
            }
        }
        return answer;
    }
}

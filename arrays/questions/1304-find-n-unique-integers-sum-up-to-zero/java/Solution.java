class Solution {
    public int[] sumZero(int n) {
        int[] answer = new int[n];
        int index = 0;
        for (int value = 1; value <= n / 2; value++) {
            answer[index++] = value;
            answer[index++] = -value;
        }
        if (n % 2 != 0) answer[index] = 0;
        return answer;
    }
}
class Solution {
    private int gcd(int a, int b) {
        while (b != 0) {
            int next = a % b;
            a = b;
            b = next;
        }
        return a;
    }
    public int countBeautifulPairs(int[] nums) {
        int[] counts = new int[10];
        int answer = 0;
        for (int num : nums) {
            int last = num % 10;
            for (int digit = 1; digit <= 9; digit++)
                if (gcd(digit, last) == 1) answer += counts[digit];
            int first = num;
            while (first >= 10) first /= 10;
            counts[first]++;
        }
        return answer;
    }
}

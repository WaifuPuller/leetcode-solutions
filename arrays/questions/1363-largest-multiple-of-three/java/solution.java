class Solution {
    public String largestMultipleOfThree(int[] digits) {
        int[] count = new int[10];
        int sum = 0;
        for (int d : digits) { count[d]++; sum += d; }
        int rem = sum % 3;
        if (rem != 0) {
            int d = rem;
            while (d <= 9 && count[d] == 0) d += 3;
            if (d <= 9) count[d]--;
            else {
                int needed = 2;
                for (int v = 3 - rem; v <= 9 && needed > 0; v += 3) {
                    while (count[v] > 0 && needed > 0) { count[v]--; needed--; }
                }
            }
        }
        StringBuilder answer = new StringBuilder();
        for (int d = 9; d >= 0; d--) for (int k = 0; k < count[d]; k++) answer.append(d);
        if (answer.length() == 0) return "";
        if (answer.charAt(0) == '0') return "0";
        return answer.toString();
    }
}

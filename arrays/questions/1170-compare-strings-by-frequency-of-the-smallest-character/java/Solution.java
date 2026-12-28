import java.util.Arrays;

class Solution {
    private int frequency(String s) {
        char smallest = 'z';
        int count = 0;
        for (char c : s.toCharArray()) {
            if (c < smallest) {
                smallest = c;
                count = 1;
            } else if (c == smallest) count++;
        }
        return count;
    }

    public int[] numSmallerByFrequency(String[] queries, String[] words) {
        int[] counts = new int[words.length];
        for (int i = 0; i < words.length; i++) counts[i] = frequency(words[i]);
        Arrays.sort(counts);
        int[] answer = new int[queries.length];
        for (int i = 0; i < queries.length; i++) {
            int f = frequency(queries[i]), left = 0, right = counts.length;
            while (left < right) {
                int mid = left + (right - left) / 2;
                if (counts[mid] <= f) left = mid + 1;
                else right = mid;
            }
            answer[i] = counts.length - left;
        }
        return answer;
    }
}

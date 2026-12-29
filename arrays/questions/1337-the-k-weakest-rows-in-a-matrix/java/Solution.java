import java.util.*;

class Solution {
    public int[] kWeakestRows(int[][] mat, int k) {
        int[][] strength = new int[mat.length][2];
        for (int i = 0; i < mat.length; i++) {
            int count = 0;
            for (int value : mat[i]) count += value;
            strength[i][0] = count;
            strength[i][1] = i;
        }
        Arrays.sort(strength, (a, b) -> a[0] != b[0]
                ? Integer.compare(a[0], b[0]) : Integer.compare(a[1], b[1]));
        int[] answer = new int[k];
        for (int i = 0; i < k; i++) answer[i] = strength[i][1];
        return answer;
    }
}
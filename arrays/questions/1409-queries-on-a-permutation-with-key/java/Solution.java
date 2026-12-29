import java.util.*;

class Solution {
    public int[] processQueries(int[] queries, int m) {
        int[] values = new int[m], answer = new int[queries.length];
        for (int i = 0; i < m; i++) values[i] = i + 1;
        for (int t = 0; t < queries.length; t++) {
            int q = queries[t], i = 0;
            while (values[i] != q) i++;
            answer[t] = i;
            while (i > 0) {
                values[i] = values[i - 1];
                i--;
            }
            values[0] = q;
        }
        return answer;
    }
}
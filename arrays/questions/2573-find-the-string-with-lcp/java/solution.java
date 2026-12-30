class Solution {
    private int find(int[] parent, int x) {
        while (parent[x] != x) { parent[x] = parent[parent[x]]; x = parent[x]; }
        return x;
    }
    public String findTheString(int[][] lcp) {
        int n = lcp.length;
        int[] parent = new int[n], letter = new int[n];
        java.util.Arrays.fill(letter, -1);
        for (int i = 0; i < n; i++) parent[i] = i;
        for (int i = 0; i < n; i++) for (int j = i+1; j < n; j++)
            if (lcp[i][j] > 0) parent[find(parent, i)] = find(parent, j);
        char[] chars = new char[n];
        int next = 0;
        for (int i = 0; i < n; i++) {
            int root = find(parent, i);
            if (letter[root] == -1) { if (next == 26) return ""; letter[root] = next++; }
            chars[i] = (char)('a' + letter[root]);
        }
        int[] below = new int[n+1];
        for (int i = n-1; i >= 0; i--) {
            int[] row = new int[n+1];
            for (int j = n-1; j >= 0; j--) {
                if (chars[i] == chars[j]) row[j] = 1 + below[j+1];
                if (row[j] != lcp[i][j]) return "";
            }
            below = row;
        }
        return new String(chars);
    }
}

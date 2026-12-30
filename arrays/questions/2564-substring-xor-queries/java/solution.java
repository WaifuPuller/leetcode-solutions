class Solution {
    public int[][] substringXorQueries(String s, int[][] queries) {
        java.util.Map<Integer, int[]> first = new java.util.HashMap<>();
        for (int i = 0; i < s.length(); i++) {
            if (s.charAt(i) == '0') { first.putIfAbsent(0, new int[]{i, i}); continue; }
            int value = 0;
            for (int j = i; j < Math.min(s.length(), i + 30); j++) {
                value = value * 2 + s.charAt(j) - '0';
                first.putIfAbsent(value, new int[]{i, j});
            }
        }
        int[][] result = new int[queries.length][];
        for (int i = 0; i < queries.length; i++) result[i] = first.getOrDefault(queries[i][0] ^ queries[i][1], new int[]{-1, -1});
        return result;
    }
}

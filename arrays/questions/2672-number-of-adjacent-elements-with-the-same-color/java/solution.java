class Solution {
    public int[] colorTheArray(int n, int[][] queries) {
        int[] colors = new int[n], ans = new int[queries.length];
        int pairs = 0;
        for (int j = 0; j < queries.length; j++) {
            int i = queries[j][0], color = queries[j][1];
            if (colors[i] != 0) {
                if (i > 0 && colors[i-1] == colors[i]) pairs--;
                if (i+1 < n && colors[i+1] == colors[i]) pairs--;
            }
            colors[i] = color;
            if (i > 0 && colors[i-1] == color) pairs++;
            if (i+1 < n && colors[i+1] == color) pairs++;
            ans[j] = pairs;
        }
        return ans;
    }
}
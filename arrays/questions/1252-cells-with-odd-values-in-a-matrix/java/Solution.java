class Solution {
    public int oddCells(int m, int n, int[][] indices) {
        int[] rows = new int[m], cols = new int[n];
        for (int[] index : indices) {
            rows[index[0]]++;
            cols[index[1]]++;
        }
        int answer = 0;
        for (int row : rows)
            for (int col : cols)
                answer += (row + col) % 2;
        return answer;
    }
}

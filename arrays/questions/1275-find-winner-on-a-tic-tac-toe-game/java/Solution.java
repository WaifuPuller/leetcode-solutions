class Solution {
    public String tictactoe(int[][] moves) {
        int[] rows = new int[3], cols = new int[3];
        int diagonal = 0, anti = 0;
        for (int turn = 0; turn < moves.length; turn++) {
            int r = moves[turn][0], c = moves[turn][1];
            int player = turn % 2 == 0 ? 1 : -1;
            rows[r] += player;
            cols[c] += player;
            if (r == c) diagonal += player;
            if (r + c == 2) anti += player;
            if (Math.abs(rows[r]) == 3 || Math.abs(cols[c]) == 3 ||
                Math.abs(diagonal) == 3 || Math.abs(anti) == 3)
                return player == 1 ? "A" : "B";
        }
        return moves.length == 9 ? "Draw" : "Pending";
    }
}

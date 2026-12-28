import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

class Solution {
    public List<List<Integer>> queensAttacktheKing(int[][] queens, int[] king) {
        boolean[][] occupied = new boolean[8][8];
        for (int[] q : queens) occupied[q[0]][q[1]] = true;
        List<List<Integer>> answer = new ArrayList<>();
        for (int dr = -1; dr <= 1; dr++) {
            for (int dc = -1; dc <= 1; dc++) {
                if (dr == 0 && dc == 0) continue;
                int r = king[0] + dr, c = king[1] + dc;
                while (r >= 0 && r < 8 && c >= 0 && c < 8) {
                    if (occupied[r][c]) {
                        answer.add(Arrays.asList(r, c));
                        break;
                    }
                    r += dr;
                    c += dc;
                }
            }
        }
        return answer;
    }
}

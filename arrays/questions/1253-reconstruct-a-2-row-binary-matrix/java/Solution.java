import java.util.ArrayList;
import java.util.List;

class Solution {
    public List<List<Integer>> reconstructMatrix(int upper, int lower, int[] colsum) {
        int[] top = new int[colsum.length], bottom = new int[colsum.length];
        for (int i = 0; i < colsum.length; i++) {
            if (colsum[i] == 2) {
                top[i] = bottom[i] = 1;
                upper--;
                lower--;
            }
        }
        List<List<Integer>> result = new ArrayList<>();
        if (upper < 0 || lower < 0) return result;
        for (int i = 0; i < colsum.length; i++) {
            if (colsum[i] == 1) {
                if (upper > 0) {
                    top[i] = 1;
                    upper--;
                } else if (lower > 0) {
                    bottom[i] = 1;
                    lower--;
                } else return result;
            }
        }
        if (upper != 0 || lower != 0) return result;
        List<Integer> first = new ArrayList<>(), second = new ArrayList<>();
        for (int i = 0; i < colsum.length; i++) {
            first.add(top[i]);
            second.add(bottom[i]);
        }
        result.add(first);
        result.add(second);
        return result;
    }
}

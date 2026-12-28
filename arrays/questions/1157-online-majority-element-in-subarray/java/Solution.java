import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

class MajorityChecker {
    private final int n;
    private final int[][] tree;
    private final Map<Integer, List<Integer>> positions = new HashMap<>();

    public MajorityChecker(int[] arr) {
        n = arr.length;
        tree = new int[2 * n][2];
        for (int i = 0; i < n; i++) {
            positions.computeIfAbsent(arr[i], k -> new ArrayList<>()).add(i);
            tree[n + i] = new int[]{arr[i], 1};
        }
        for (int i = n - 1; i > 0; i--) tree[i] = merge(tree[2 * i], tree[2 * i + 1]);
    }

    private int[] merge(int[] a, int[] b) {
        if (a[1] == 0) return b;
        if (b[1] == 0) return a;
        if (a[0] == b[0]) return new int[]{a[0], a[1] + b[1]};
        if (a[1] >= b[1]) return new int[]{a[0], a[1] - b[1]};
        return new int[]{b[0], b[1] - a[1]};
    }

    private int lowerBound(List<Integer> list, int value) {
        int l = 0, r = list.size();
        while (l < r) {
            int mid = (l + r) / 2;
            if (list.get(mid) < value) l = mid + 1;
            else r = mid;
        }
        return l;
    }

    public int query(int left, int right, int threshold) {
        int l = left + n, r = right + n + 1;
        int[] result = {0, 0};
        while (l < r) {
            if ((l & 1) != 0) result = merge(result, tree[l++]);
            if ((r & 1) != 0) result = merge(result, tree[--r]);
            l /= 2;
            r /= 2;
        }
        List<Integer> places = positions.get(result[0]);
        if (places == null) return -1;
        int count = lowerBound(places, right + 1) - lowerBound(places, left);
        return count >= threshold ? result[0] : -1;
    }
}

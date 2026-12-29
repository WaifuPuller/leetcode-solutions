import java.util.*;
class CustomStack {
    private List<Integer> values = new ArrayList<>();
    private int limit;
    public CustomStack(int maxSize) { limit = maxSize; }
    public void push(int x) {
        if (values.size() < limit) values.add(x);
    }
    public int pop() {
        if (values.isEmpty()) return -1;
        return values.remove(values.size() - 1);
    }
    public void increment(int k, int val) {
        for (int i = 0; i < Math.min(k, values.size()); i++)
            values.set(i, values.get(i) + val);
    }
}
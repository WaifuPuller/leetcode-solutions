import java.util.ArrayList;
import java.util.List;

class Solution {
    public List<String> invalidTransactions(String[] transactions) {
        int n = transactions.length;
        String[] names = new String[n], cities = new String[n];
        int[] times = new int[n];
        boolean[] invalid = new boolean[n];
        for (int i = 0; i < n; i++) {
            String[] parts = transactions[i].split(",");
            names[i] = parts[0];
            times[i] = Integer.parseInt(parts[1]);
            cities[i] = parts[3];
            invalid[i] = Integer.parseInt(parts[2]) > 1000;
        }
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (names[i].equals(names[j]) && !cities[i].equals(cities[j])
                        && Math.abs(times[i] - times[j]) <= 60) {
                    invalid[i] = invalid[j] = true;
                }
            }
        }
        List<String> result = new ArrayList<>();
        for (int i = 0; i < n; i++) if (invalid[i]) result.add(transactions[i]);
        return result;
    }
}

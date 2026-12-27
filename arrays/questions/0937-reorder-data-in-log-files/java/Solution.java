// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public String[] reorderLogFiles(String[] logs) {
        // Collect letter logs.
        List<String> letters = new ArrayList<>();
        // Preserve digit log order.
        List<String> digits = new ArrayList<>();
        for (String log : logs) {
            int space = log.indexOf(' ');
            if (Character.isDigit(log.charAt(space + 1))) {
                digits.add(log);
            } else {
                letters.add(log);
            }
        }
        // Sort using the comparator.
        Collections.sort(letters, (a, b) -> {
            int first = a.indexOf(' '), second = b.indexOf(' ');
            // Compare the contents.
            int comparison = a.substring(first + 1).compareTo(b.substring(second + 1));
            if (comparison != 0) {
                return comparison;
            }
            return a.substring(0, first).compareTo(b.substring(0, second));
        });
        // Append digit logs.
        letters.addAll(digits);
        return letters.toArray(new String[0]);
    }
}
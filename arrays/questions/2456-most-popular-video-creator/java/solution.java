class Solution {
    public java.util.List<java.util.List<String>> mostPopularCreator(String[] creators, String[] ids, int[] views) {
        java.util.Map<String, Long> totals = new java.util.HashMap<>();
        java.util.Map<String, Integer> best = new java.util.HashMap<>();
        for (int i = 0; i < creators.length; i++) {
            String c = creators[i];
            totals.put(c, totals.getOrDefault(c, 0L) + views[i]);
            Integer j = best.get(c);
            if (j == null || views[i] > views[j] || (views[i] == views[j] && ids[i].compareTo(ids[j]) < 0))
                best.put(c, i);
        }
        long highest = java.util.Collections.max(totals.values());
        java.util.List<java.util.List<String>> answer = new java.util.ArrayList<>();
        for (String c : totals.keySet())
            if (totals.get(c) == highest) answer.add(java.util.Arrays.asList(c, ids[best.get(c)]));
        return answer;
    }
}

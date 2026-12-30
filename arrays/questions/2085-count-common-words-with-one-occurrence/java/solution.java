class Solution {
    public int countWords(String[] words1, String[] words2) {
        Map<String, Integer> a = new HashMap<>(), b = new HashMap<>();
        for (String w : words1) a.put(w, a.getOrDefault(w, 0) + 1);
        for (String w : words2) b.put(w, b.getOrDefault(w, 0) + 1);
        int count = 0;
        for (String w : a.keySet())
            if (a.get(w) == 1 && b.getOrDefault(w, 0) == 1) count++;
        return count;
    }
}

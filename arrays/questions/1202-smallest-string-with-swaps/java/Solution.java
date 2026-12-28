import java.util.*;

class Solution {
    private int[] parent;
    private int find(int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }
    public String smallestStringWithSwaps(String s, List<List<Integer>> pairs) {
        parent = new int[s.length()];
        for (int i = 0; i < s.length(); i++) parent[i] = i;
        for (List<Integer> pair : pairs) {
            parent[find(pair.get(0))] = find(pair.get(1));
        }
        Map<Integer, PriorityQueue<Character>> groups = new HashMap<>();
        for (int i = 0; i < s.length(); i++) {
            groups.computeIfAbsent(find(i), key -> new PriorityQueue<>()).add(s.charAt(i));
        }
        StringBuilder answer = new StringBuilder();
        for (int i = 0; i < s.length(); i++) answer.append(groups.get(find(i)).remove());
        return answer.toString();
    }
}

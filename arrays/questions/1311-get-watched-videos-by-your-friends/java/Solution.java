import java.util.*;

class Solution {
    public List<String> watchedVideosByFriends(List<List<String>> watchedVideos,
            int[][] friends, int id, int level) {
        boolean[] seen = new boolean[friends.length];
        seen[id] = true;
        List<Integer> current = new ArrayList<>();
        current.add(id);
        for (int step = 0; step < level; step++) {
            List<Integer> next = new ArrayList<>();
            for (int person : current) {
                for (int friend : friends[person]) {
                    if (!seen[friend]) {
                        seen[friend] = true;
                        next.add(friend);
                    }
                }
            }
            current = next;
        }
        Map<String, Integer> counts = new HashMap<>();
        for (int person : current)
            for (String video : watchedVideos.get(person))
                counts.put(video, counts.getOrDefault(video, 0) + 1);
        List<String> answer = new ArrayList<>(counts.keySet());
        Collections.sort(answer, (a, b) -> {
            int cmp = Integer.compare(counts.get(a), counts.get(b));
            return cmp != 0 ? cmp : a.compareTo(b);
        });
        return answer;
    }
}
class Solution {
    public java.util.List<Integer> topStudents(String[] positive_feedback, String[] negative_feedback,
            String[] report, int[] student_id, int k) {
        java.util.Set<String> positive = new java.util.HashSet<>(java.util.Arrays.asList(positive_feedback));
        java.util.Set<String> negative = new java.util.HashSet<>(java.util.Arrays.asList(negative_feedback));
        int[][] ranks = new int[report.length][2];
        for (int i = 0; i < report.length; i++) {
            int score = 0;
            for (String word : report[i].split(" ")) {
                if (positive.contains(word)) score += 3;
                else if (negative.contains(word)) score--;
            }
            ranks[i][0] = score;
            ranks[i][1] = student_id[i];
        }
        java.util.Arrays.sort(ranks, (a, b) -> a[0] == b[0] ? Integer.compare(a[1], b[1]) : Integer.compare(b[0], a[0]));
        java.util.List<Integer> answer = new java.util.ArrayList<>();
        for (int i = 0; i < k; i++) answer.add(ranks[i][1]);
        return answer;
    }
}

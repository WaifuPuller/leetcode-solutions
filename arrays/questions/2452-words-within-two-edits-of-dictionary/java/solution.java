class Solution {
    public java.util.List<String> twoEditWords(String[] queries, String[] dictionary) {
        java.util.List<String> answer = new java.util.ArrayList<>();
        for (String word : queries) {
            for (String candidate : dictionary) {
                int differences = 0;
                for (int i = 0; i < word.length(); i++)
                    if (word.charAt(i) != candidate.charAt(i)) differences++;
                if (differences <= 2) {
                    answer.add(word);
                    break;
                }
            }
        }
        return answer;
    }
}

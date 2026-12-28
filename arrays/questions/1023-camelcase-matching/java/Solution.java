class Solution {
    public List<Boolean> camelMatch(String[] queries, String pattern) {
        List<Boolean> answer = new ArrayList<>();
        for (String query : queries) {
            int i = 0;
            boolean valid = true;
            for (char ch : query.toCharArray()) {
                if (i < pattern.length() && ch == pattern.charAt(i)) i++;
                else if (Character.isUpperCase(ch)) { valid = false; break; }
            }
            answer.add(valid && i == pattern.length());
        }
        return answer;
    }
}

class Solution {
    public int[] separateDigits(int[] nums) {
        java.util.List<Integer> result = new java.util.ArrayList<>();
        for (int num : nums) {
            for (char digit : String.valueOf(num).toCharArray()) result.add(digit - '0');
        }
        int[] answer = new int[result.size()];
        for (int i = 0; i < answer.length; i++) answer[i] = result.get(i);
        return answer;
    }
}

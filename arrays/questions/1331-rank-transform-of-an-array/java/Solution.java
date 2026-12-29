class Solution {
    public int[] arrayRankTransform(int[] arr) {
        int[] sorted = arr.clone();
        java.util.Arrays.sort(sorted);
        java.util.Map<Integer, Integer> ranks = new java.util.HashMap<>();
        for (int value : sorted)
            if (!ranks.containsKey(value)) ranks.put(value, ranks.size() + 1);
        int[] answer = new int[arr.length];
        for (int i = 0; i < arr.length; i++) answer[i] = ranks.get(arr[i]);
        return answer;
    }
}
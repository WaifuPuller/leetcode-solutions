class Solution {
    public int[] findEvenNumbers(int[] digits) {
        int[] counts = new int[10];
        for (int d : digits) counts[d]++;
        List<Integer> result = new ArrayList<>();
        for (int n = 100; n < 1000; n += 2) {
            int[] need = new int[10];
            need[n / 100]++;
            need[n / 10 % 10]++;
            need[n % 10]++;
            boolean valid = true;
            for (int d = 0; d < 10; d++)
                if (need[d] > counts[d]) valid = false;
            if (valid) result.add(n);
        }
        int[] answer = new int[result.size()];
        for (int i = 0; i < answer.length; i++) answer[i] = result.get(i);
        return answer;
    }
}

class Solution {
    public long dividePlayers(int[] skill) {
        java.util.Arrays.sort(skill);
        int n = skill.length, target = skill[0] + skill[n - 1];
        long chemistry = 0;
        for (int i = 0; i < n / 2; i++) {
            int a = skill[i], b = skill[n - 1 - i];
            if (a + b != target) return -1;
            chemistry += (long)a * b;
        }
        return chemistry;
    }
}

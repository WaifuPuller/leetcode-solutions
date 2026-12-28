// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private int find(int[] parent, int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

    public boolean equationsPossible(String[] equations) {
        int[] parent = new int[26];
        for (int i = 0; i < 26; i++) parent[i] = i;
        for (String equation : equations) {
            if (equation.charAt(1) == '=') {
                int a = find(parent, equation.charAt(0) - 'a');
                int b = find(parent, equation.charAt(3) - 'a');
                parent[a] = b;
            }
        }
        for (String equation : equations) {
            if (equation.charAt(1) == '!') {
                int a = find(parent, equation.charAt(0) - 'a');
                int b = find(parent, equation.charAt(3) - 'a');
                if (a == b) return false;
            }
        }
        return true;
    }
}

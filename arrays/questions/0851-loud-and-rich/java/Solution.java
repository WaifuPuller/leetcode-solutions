// See ../README.md and explanation.md for the walkthrough.
class Solution {
    private List<List<Integer>> parents;
    private int[] quiet;
    private int[] answer;
    private int visit(int person) {
        // Reuse an answer already computed.
        if (answer[person] != -1) return answer[person];
        // Start with the person as a candidate.
        int best = person;
        // Explore directly richer neighbors.
        for (int rich : parents.get(person)) {
            int candidate = visit(rich);
            if (quiet[candidate] < quiet[best]) best = candidate;
        }
        return answer[person] = best;
    }
    public int[] loudAndRich(int[][] richer, int[] quiet) {
        int n = quiet.length;
        this.quiet = quiet;
        parents = new ArrayList<>();
        // Allocate one neighbor list per person.
        for (int i = 0; i < n; i++) parents.add(new ArrayList<>());
        // Reverse each richer-to-poorer relationship.
        for (int[] edge : richer) parents.get(edge[1]).add(edge[0]);
        answer = new int[n];
        // Mark all answers unknown.
        Arrays.fill(answer, -1);
        for (int i = 0; i < n; i++) visit(i);
        return answer;
    }
}

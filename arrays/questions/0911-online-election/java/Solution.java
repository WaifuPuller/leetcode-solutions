// See ../README.md and explanation.md for the walkthrough.
class TopVotedCandidate {
    private int[] times;
    private int[] leaders;

    public TopVotedCandidate(int[] persons, int[] times) {
        this.times = times;
        leaders = new int[times.length];
        // Track votes by person.
        Map<Integer, Integer> counts = new HashMap<>();
        int leader = -1;
        int best = 0;
        for (int i = 0; i < persons.length; i++) {
            int person = persons[i];
            // Count the new vote.
            int count = counts.getOrDefault(person, 0) + 1;
            counts.put(person, count);
            // Update the leader on ties too.
            if (count >= best) {
                leader = person;
                best = count;
            }
            // Save the leader after this vote.
            leaders[i] = leader;
        }
    }

    public int q(int t) {
        // Find the query time or insertion point.
        int index = Arrays.binarySearch(times, t);
        if (index < 0) {
            // Convert to the preceding vote index.
            index = -index - 2;
        }
        return leaders[index];
    }
}
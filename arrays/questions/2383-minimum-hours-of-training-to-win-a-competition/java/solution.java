class Solution {
    public int minNumberOfHours(int initialEnergy, int initialExperience, int[] energy, int[] experience) {
        int total = 0;
        for (int e : energy) total += e;
        int hours = Math.max(0, total + 1 - initialEnergy);
        int xp = initialExperience;
        for (int opponent : experience) {
            if (xp <= opponent) {
                int extra = opponent + 1 - xp;
                hours += extra;
                xp += extra;
            }
            xp += opponent;
        }
        return hours;
    }
}

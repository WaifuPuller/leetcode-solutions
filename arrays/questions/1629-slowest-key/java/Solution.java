class Solution {
    public char slowestKey(int[] releaseTimes, String keysPressed) {
        int bestTime = -1, previous = 0;
        char bestKey = ' ';
        for (int i = 0; i < releaseTimes.length; i++) {
            int duration = releaseTimes[i] - previous;
            char key = keysPressed.charAt(i);
            if (duration > bestTime || (duration == bestTime && key > bestKey)) {
                bestTime = duration;
                bestKey = key;
            }
            previous = releaseTimes[i];
        }
        return bestKey;
    }
}
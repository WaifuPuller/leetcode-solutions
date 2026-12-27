// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public String shiftingLetters(String s, int[] shifts) {
        char[] letters = s.toCharArray();
        int total = 0;
        for (int i = letters.length - 1; i >= 0; i--) {
            // Accumulate only the remainder needed for the alphabet.
            total = (total + shifts[i] % 26) % 26;
            // Wrap the shifted letter into the range a through z.
            letters[i] = (char) ('a' + (letters[i] - 'a' + total) % 26);
        }
        return new String(letters);
    }
}

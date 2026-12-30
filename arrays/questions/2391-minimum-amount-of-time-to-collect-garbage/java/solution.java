class Solution {
    public int garbageCollection(String[] garbage, int[] travel) {
        int time = 0, distance = 0;
        int[] last = new int[128];
        for (int i = 0; i < garbage.length; i++) {
            if (i > 0) distance += travel[i - 1];
            time += garbage[i].length();
            for (char kind : garbage[i].toCharArray()) last[kind] = distance;
        }
        return time + last['M'] + last['P'] + last['G'];
    }
}

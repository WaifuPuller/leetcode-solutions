class Solution {
    public int distanceBetweenBusStops(int[] distance, int start, int destination) {
        int total = 0, oneWay = 0;
        int left = Math.min(start, destination), right = Math.max(start, destination);
        for (int i = 0; i < distance.length; i++) {
            total += distance[i];
            if (i >= left && i < right) oneWay += distance[i];
        }
        return Math.min(oneWay, total - oneWay);
    }
}

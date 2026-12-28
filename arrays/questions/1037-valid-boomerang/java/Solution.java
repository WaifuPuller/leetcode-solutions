class Solution {
    public boolean isBoomerang(int[][] points) {
        long ax = points[1][0] - points[0][0], ay = points[1][1] - points[0][1];
        long bx = points[2][0] - points[0][0], by = points[2][1] - points[0][1];
        return ax * by != ay * bx;
    }
}

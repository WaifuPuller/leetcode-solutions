// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int[][] intervalIntersection(int[][] firstList, int[][] secondList) {
        int i = 0, j = 0;
        List<int[]> answer = new ArrayList<>();
        while (i < firstList.length && j < secondList.length) {
            int b = firstList[i][1], d = secondList[j][1];
            int start = Math.max(firstList[i][0], secondList[j][0]);
            int end = Math.min(b, d);
            if (start <= end) answer.add(new int[]{start, end});
            if (b <= d) i++;
            if (d <= b) j++;
        }
        return answer.toArray(new int[answer.size()][]);
    }
}

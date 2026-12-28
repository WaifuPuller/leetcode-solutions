class Solution {
public:
    int videoStitching(vector<vector<int>>& clips, int time) {
        sort(clips.begin(), clips.end());
        int end = 0, farthest = 0, i = 0, count = 0;
        while (end < time) {
            while (i < (int)clips.size() && clips[i][0] <= end) {
                farthest = max(farthest, clips[i][1]);
                ++i;
            }
            if (farthest == end) return -1;
            end = farthest;
            ++count;
        }
        return count;
    }
};

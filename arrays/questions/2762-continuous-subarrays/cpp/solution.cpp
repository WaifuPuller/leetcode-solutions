class Solution {
public:
    long long continuousSubarrays(vector<int>& nums) {
        deque<int> low, high;
        int left = 0;
        long long answer = 0;
        for (int right = 0; right < nums.size(); right++) {
            while (!low.empty() && nums[low.back()] > nums[right]) low.pop_back();
            while (!high.empty() && nums[high.back()] < nums[right]) high.pop_back();
            low.push_back(right);
            high.push_back(right);
            while (nums[high.front()] - nums[low.front()] > 2) {
                if (low.front() == left) low.pop_front();
                if (high.front() == left) high.pop_front();
                left++;
            }
            answer += right - left + 1;
        }
        return answer;
    }
};

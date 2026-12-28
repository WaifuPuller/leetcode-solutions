class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> values;
        for (ListNode* node = head; node; node = node->next) values.push_back(node->val);
        vector<int> answer(values.size(), 0);
        stack<int> pending;
        for (int i = 0; i < (int)values.size(); ++i) {
            while (!pending.empty() && values[pending.top()] < values[i]) {
                answer[pending.top()] = values[i];
                pending.pop();
            }
            pending.push(i);
        }
        return answer;
    }
};

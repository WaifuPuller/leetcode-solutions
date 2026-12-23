class SmallestInfiniteSet {  // Define the stateful class.
    int next = 1;  // Track the first untouched value.
    priority_queue<int, vector<int>, greater<int>> heap;  // Store restored values in a minimum heap.
    unordered_set<int> restored;  // Prevent duplicate heap entries.
public:  // Make the following members accessible.
    SmallestInfiniteSet() {  // Construct the initial infinite set.
    }  // Close the current block or class.
    int popSmallest() {  // Remove the smallest member.
        if (!heap.empty()) {  // Prefer a restored number.
            int x = heap.top();  // Read the minimum restored value.
            heap.pop();  // Remove it from the heap.
            restored.erase(x);  // Clear its membership flag.
            return x;  // Return the value.
        }  // Close the current block or class.
        return next++;  // Return the first untouched value and advance.
    }  // Close the current block or class.
    void addBack(int num) {  // Restore a number if absent.
        if (num < next && !restored.count(num)) {  // Check that it was removed and is not restored.
            heap.push(num);  // Insert it into the heap.
            restored.insert(num);  // Record its membership.
        }  // Close the current block or class.
    }  // Close the current block or class.
};  // Close the current block or class.

class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n = arr.size(), zeros = count(arr.begin(), arr.end(), 0);
        int read = n - 1, write = n + zeros - 1;
        while (read >= 0) {
            int value = arr[read];
            if (write < n) arr[write] = value;
            --write;
            if (value == 0) {
                if (write < n) arr[write] = 0;
                --write;
            }
            --read;
        }
    }
};

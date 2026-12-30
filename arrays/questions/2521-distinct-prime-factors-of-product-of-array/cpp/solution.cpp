#include <unordered_set>
#include <vector>
class Solution {
public:
    int distinctPrimeFactors(std::vector<int>& nums) {
        std::unordered_set<int> primes;
        for (int value : nums) {
            for (int d = 2; d * d <= value; ++d) {
                if (value % d == 0) {
                    primes.insert(d);
                    while (value % d == 0) value /= d;
                }
            }
            if (value > 1) primes.insert(value);
        }
        return primes.size();
    }
};

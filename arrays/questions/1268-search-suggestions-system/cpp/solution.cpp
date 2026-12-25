class Solution {  // Define the class used by LeetCode.
public:  // Make the following members accessible.
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {  // Define the method and its parameters.
        sort(products.begin(), products.end());  // Put names in dictionary order.
        vector<vector<string>> result;  // Store suggestions for every prefix.
        string prefix;  // Start with an empty prefix.
        for (char ch : searchWord) {  // Define the method and its parameters.
            prefix += ch;  // Extend the prefix.
            auto first = lower_bound(products.begin(), products.end(), prefix);  // Find the first possible match.
            vector<string> matches;  // Collect up to three suggestions.
            while (first != products.end() && matches.size() < 3 && first->compare(0, prefix.size(), prefix) == 0) {  // Define the method and its parameters.
                matches.push_back(*first);  // Save the matching name.
                ++first;  // Move to the next product.
            }  // Close the current block or class.
            result.push_back(matches);  // Save suggestions for this prefix.
        }  // Close the current block or class.
        return result;  // Return suggestions for every prefix.
    }  // Close the current block or class.
};  // Close the current block or class.

class Solution {  // Define the class used by LeetCode.
    public List<List<String>> suggestedProducts(String[] products, String searchWord) {  // Define the method and its parameters.
        Arrays.sort(products);  // Put names in dictionary order.
        List<List<String>> result = new ArrayList<>();  // Store suggestions for every prefix.
        for (int len = 1; len <= searchWord.length(); len++) {  // Define the method and its parameters.
            String prefix = searchWord.substring(0, len);  // Build the current prefix.
            int left = 0, right = products.length;  // Set the binary search range.
            while (left < right) {  // Define the method and its parameters.
                int mid = left + (right - left) / 2;  // Inspect the middle product.
                if (products[mid].compareTo(prefix) < 0) left = mid + 1;  // Skip names before the prefix.
                else right = mid;  // Keep the first possible match.
            }  // Close the current block or class.
            List<String> matches = new ArrayList<>();  // Collect up to three suggestions.
            for (int i = left; i < products.length && i < left + 3 && products[i].startsWith(prefix); i++) matches.add(products[i]);  // Save consecutive matches.
            result.add(matches);  // Save suggestions for this prefix.
        }  // Close the current block or class.
        return result;  // Return suggestions for every prefix.
    }  // Close the current block or class.
}  // Close the current block or class.

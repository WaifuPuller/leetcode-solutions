from bisect import bisect_left  # Import binary search for the first possible match.
class Solution:  # Define the class used by LeetCode.
    def suggestedProducts(self, products, searchWord):  # Define the method and its parameters.
        products.sort()  # Put names in dictionary order.
        result, prefix = [], ""  # Store suggestions and the current prefix.
        for char in searchWord:  # Add one search character at a time.
            prefix += char  # Extend the prefix.
            first = bisect_left(products, prefix)  # Find the first possible matching product.
            matches = []  # Collect up to three suggestions.
            for i in range(first, min(first + 3, len(products))):  # Inspect the next three names.
                if products[i].startswith(prefix):  # Check the prefix.
                    matches.append(products[i])  # Save the matching name.
            result.append(matches)  # Save suggestions for this prefix.
        return result  # Return suggestions for every prefix.

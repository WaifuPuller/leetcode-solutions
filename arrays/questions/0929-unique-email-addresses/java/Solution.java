// See ../README.md and explanation.md for the walkthrough.
class Solution {
    public int numUniqueEmails(String[] emails) {
        // Create the set of distinct addresses.
        Set<String> unique = new HashSet<>();
        for (String email : emails) {
            // Locate the separator.
            int at = email.indexOf('@');
            // Read the local name.
            String local = email.substring(0, at);
            // Find the first plus sign.
            int plus = local.indexOf('+');
            if (plus >= 0) {
                // Remove the ignored suffix.
                local = local.substring(0, plus);
            }
            // Remove dots.
            local = local.replace(".", "");
            // Save the normalized address.
            unique.add(local + email.substring(at));
        }
        return unique.size();
    }
}
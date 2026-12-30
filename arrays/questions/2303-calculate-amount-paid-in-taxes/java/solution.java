class Solution {
    public double calculateTax(int[][] brackets, int income) {
        int previous = 0;
        double tax = 0;
        for (int[] bracket : brackets) {
            int amount = Math.max(0, Math.min(income, bracket[0]) - previous);
            tax += amount * bracket[1] / 100.0;
            previous = bracket[0];
        }
        return tax;
    }
}

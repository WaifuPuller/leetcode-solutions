class Solution:
    def calculateTax(self, brackets, income):
        previous = 0
        tax = 0.0
        for upper, rate in brackets:
            amount = max(0, min(income, upper) - previous)
            tax += amount * rate / 100.0
            previous = upper
        return tax

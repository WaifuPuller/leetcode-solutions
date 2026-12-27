# See ../README.md and explanation.md for the walkthrough.
class Solution:
    def lemonadeChange(self, bills):
        # Track the bills available for change.
        fives = tens = 0
        # Serve customers in the given order.
        for bill in bills:
            if bill == 5:
                fives += 1
            elif bill == 10:
                if fives == 0:
                    return False
                fives -= 1
                tens += 1
            else:
                # Prefer spending a ten to preserve fives.
                if tens > 0 and fives > 0:
                    tens -= 1
                    fives -= 1
                elif fives >= 3:
                    fives -= 3
                else:
                    return False
        return True

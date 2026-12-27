# See ../README.md and explanation.md for the walkthrough.
class Solution(object):
    def tallestBillboard(self, rods):
        # Initialize the empty supports.
        best = {0: 0}
        # Consider each rod once.
        for rod in rods:
            # Preserve the option to skip.
            next_best = dict(best)
            # Visit the old states.
            for diff, shorter in best.items():
                # Add the rod to the taller side.
                taller_diff = diff + rod
                next_best[taller_diff] = max(next_best.get(taller_diff, -1), shorter)
                # Add the rod to the shorter side.
                new_diff = abs(diff - rod)
                # Compute the new shorter height.
                new_shorter = shorter + min(diff, rod)
                next_best[new_diff] = max(next_best.get(new_diff, -1), new_shorter)
            # Advance to the next rod.
            best = next_best
        # Return the equal support height.
        return best[0]
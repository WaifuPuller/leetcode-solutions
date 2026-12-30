class Solution(object):
    def topStudents(self, positive_feedback, negative_feedback, report, student_id, k):
        positive, negative = set(positive_feedback), set(negative_feedback)
        scores = []
        for text, sid in zip(report, student_id):
            score = 0
            for word in text.split():
                if word in positive:
                    score += 3
                elif word in negative:
                    score -= 1
            scores.append((-score, sid))
        scores.sort()
        return [sid for score, sid in scores[:k]]

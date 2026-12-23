# Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
from __future__ import division

from collections import *
from heapq import *
from bisect import *
from itertools import *
from functools import *
from math import *
import random
from random import choice, randint, randrange, shuffle, sample
import heapq
import bisect
import math
import collections
inf = float('inf')

class Solution:

    def maxPoints(self, points):

        def gcd(a, b):
            return a if b == 0 else gcd(b, a % b)
        n = len(points)
        ans = 1
        for i in range(n):
            x1, y1 = points[i]
            cnt = Counter()
            for j in range(i + 1, n):
                x2, y2 = points[j]
                dx, dy = (x2 - x1, y2 - y1)
                g = gcd(dx, dy)
                k = (dx // g, dy // g)
                cnt[k] += 1
                ans = max(ans, cnt[k] + 1)
        return ans

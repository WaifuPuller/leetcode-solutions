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

    def __init__(self, w):
        self.s = [0]
        for c in w:
            self.s.append(self.s[-1] + c)

    def pickIndex(self):
        x = random.randint(1, self.s[-1])
        left, right = (1, len(self.s) - 1)
        while left < right:
            mid = left + right >> 1
            if self.s[mid] >= x:
                right = mid
            else:
                left = mid + 1
        return left - 1

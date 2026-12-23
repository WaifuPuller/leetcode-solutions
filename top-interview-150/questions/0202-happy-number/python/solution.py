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

    def isHappy(self, n):

        def next(x):
            y = 0
            while x:
                x, v = divmod(x, 10)
                y += v * v
            return y
        slow, fast = (n, next(n))
        while slow != fast:
            slow, fast = (next(slow), next(next(fast)))
        return slow == 1

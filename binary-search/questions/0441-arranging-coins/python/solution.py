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

    def arrangeCoins(self, n):
        left, right = (1, n)
        while left < right:
            mid = left + right + 1 >> 1
            if (1 + mid) * mid // 2 <= n:
                left = mid
            else:
                right = mid - 1
        return left

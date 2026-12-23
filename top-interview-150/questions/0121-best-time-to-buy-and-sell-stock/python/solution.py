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

    def maxProfit(self, prices):
        ans, mi = (0, inf)
        for v in prices:
            ans = max(ans, v - mi)
            mi = min(mi, v)
        return ans

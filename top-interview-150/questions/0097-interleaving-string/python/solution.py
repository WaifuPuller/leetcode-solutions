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

    def isInterleave(self, s1, s2, s3):
        m, n = (len(s1), len(s2))
        if m + n != len(s3):
            return False
        f = [True] + [False] * n
        for i in range(m + 1):
            for j in range(n + 1):
                k = i + j - 1
                if i:
                    f[j] &= s1[i - 1] == s3[k]
                if j:
                    f[j] |= f[j - 1] and s2[j - 1] == s3[k]
        return f[n]

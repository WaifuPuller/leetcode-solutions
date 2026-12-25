# Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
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

from operator import truediv

class Solution:

    def calcEquation(self, equations, values, queries):

        def find(x):
            if p[x] != x:
                origin = p[x]
                p[x] = find(p[x])
                w[x] *= w[origin]
            return p[x]
        w = defaultdict(lambda: 1)
        p = defaultdict()
        for a, b in equations:
            p[a], p[b] = (a, b)
        for i, v in enumerate(values):
            a, b = equations[i]
            pa, pb = (find(a), find(b))
            if pa == pb:
                continue
            p[pa] = pb
            w[pa] = truediv(w[b] * v, w[a])
        return [-1 if c not in p or d not in p or find(c) != find(d) else truediv(w[c], w[d]) for c, d in queries]

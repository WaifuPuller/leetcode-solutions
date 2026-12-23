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

class MinStack:

    def __init__(self):
        self.stk1 = []
        self.stk2 = [inf]

    def push(self, val):
        self.stk1.append(val)
        self.stk2.append(min(val, self.stk2[-1]))

    def pop(self):
        self.stk1.pop()
        self.stk2.pop()

    def top(self):
        return self.stk1[-1]

    def getMin(self):
        return self.stk2[-1]

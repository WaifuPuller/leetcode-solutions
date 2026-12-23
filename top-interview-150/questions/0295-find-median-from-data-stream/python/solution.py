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

class MedianFinder:

    def __init__(self):
        self.minq = []
        self.maxq = []

    def addNum(self, num):
        heappush(self.minq, -heappushpop(self.maxq, -num))
        if len(self.minq) - len(self.maxq) > 1:
            heappush(self.maxq, -heappop(self.minq))

    def findMedian(self):
        if len(self.minq) == len(self.maxq):
            return truediv(self.minq[0] - self.maxq[0], 2)
        return self.minq[0]

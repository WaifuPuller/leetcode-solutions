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

    def majorityElement(self, nums):
        cnt = m = 0
        for x in nums:
            if cnt == 0:
                m, cnt = (x, 1)
            else:
                cnt += 1 if m == x else -1
        return m

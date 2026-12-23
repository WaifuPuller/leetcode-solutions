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

    def maxDepth(self, root):
        if root is None:
            return 0
        l, r = (self.maxDepth(root.left), self.maxDepth(root.right))
        return 1 + max(l, r)

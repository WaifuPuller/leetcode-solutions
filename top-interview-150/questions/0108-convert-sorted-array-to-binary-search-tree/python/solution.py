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

    def sortedArrayToBST(self, nums):

        def dfs(l, r):
            if l > r:
                return None
            mid = l + r >> 1
            return TreeNode(nums[mid], dfs(l, mid - 1), dfs(mid + 1, r))
        return dfs(0, len(nums) - 1)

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

    def hasPathSum(self, root, targetSum):

        def dfs(root, s):
            if root is None:
                return False
            s += root.val
            if root.left is None and root.right is None and (s == targetSum):
                return True
            return dfs(root.left, s) or dfs(root.right, s)
        return dfs(root, 0)

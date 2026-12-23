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
    def totalNQueens(self, n):
        columns, down, up = set(), set(), set()
        def search(row):
            if row == n:
                return 1
            count = 0
            for col in range(n):
                if col in columns or row - col in down or row + col in up:
                    continue
                columns.add(col)
                down.add(row - col)
                up.add(row + col)
                count += search(row + 1)
                columns.remove(col)
                down.remove(row - col)
                up.remove(row + col)
            return count
        return search(0)

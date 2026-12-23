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
    def exist(self, board, word):
        rows, cols = len(board), len(board[0])
        def search(r, c, i):
            if i == len(word):
                return True
            if r < 0 or r >= rows or c < 0 or c >= cols or board[r][c] != word[i]:
                return False
            old = board[r][c]
            board[r][c] = '#'
            found = (search(r + 1, c, i + 1) or search(r - 1, c, i + 1)
                     or search(r, c + 1, i + 1) or search(r, c - 1, i + 1))
            board[r][c] = old
            return found
        return any(search(r, c, 0) for r in range(rows) for c in range(cols))

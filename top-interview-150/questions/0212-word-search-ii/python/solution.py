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
    def findWords(self, board, words):
        root = {}
        for word in words:
            node = root
            for ch in word:
                node = node.setdefault(ch, {})
            node['$'] = word
        rows, cols = len(board), len(board[0])
        result = []
        def search(r, c, node):
            ch = board[r][c]
            if ch not in node:
                return
            child = node[ch]
            if '$' in child:
                result.append(child.pop('$'))
            board[r][c] = '#'
            for nr, nc in ((r + 1, c), (r - 1, c), (r, c + 1), (r, c - 1)):
                if 0 <= nr < rows and 0 <= nc < cols and board[nr][nc] != '#':
                    search(nr, nc, child)
            board[r][c] = ch
        for r in range(rows):
            for c in range(cols):
                search(r, c, root)
        return result

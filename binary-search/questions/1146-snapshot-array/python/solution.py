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

class SnapshotArray:

    def __init__(self, length):
        self.arr = [[] for _ in range(length)]
        self.i = 0

    def set(self, index, val):
        self.arr[index].append((self.i, val))

    def snap(self):
        self.i += 1
        return self.i - 1

    def get(self, index, snap_id):
        i = bisect_left(self.arr[index], (snap_id, inf)) - 1
        return 0 if i < 0 else self.arr[index][i][1]

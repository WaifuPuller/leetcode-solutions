# Adapted from doocs/leetcode, CC BY-SA 4.0. See ../README.md for attribution.
from collections import *
from heapq import *
from bisect import *
from itertools import *
from functools import *
from math import *
from typing import *
import random
from random import choice, randint, randrange, shuffle, sample
import heapq
import bisect
import math
import collections
inf = float('inf')

class Solution:
    def canJump(self, nums: list[int]) -> bool:
        mx = 0
        for i, x in enumerate(nums):
            if mx < i:
                return False
            mx = max(mx, i + x)
        return True

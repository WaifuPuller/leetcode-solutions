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

class Solution:

    def evalRPN(self, tokens):
        nums = []
        for t in tokens:
            if len(t) > 1 or t.isdigit():
                nums.append(int(t))
            else:
                if t == '+':
                    nums[-2] += nums[-1]
                elif t == '-':
                    nums[-2] -= nums[-1]
                elif t == '*':
                    nums[-2] *= nums[-1]
                else:
                    nums[-2] = int(truediv(nums[-2], nums[-1]))
                nums.pop()
        return nums[0]

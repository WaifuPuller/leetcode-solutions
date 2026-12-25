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
    def findMin(self, nums: list[int]) -> int:
        l, r = 0, len(nums) - 1
        while l < r:
            mid = (l + r) >> 1
            if nums[mid] > nums[r]:
                l = mid + 1
            elif nums[mid] == nums[r]:
                r -= 1
            else:
                r = mid
        return nums[l]

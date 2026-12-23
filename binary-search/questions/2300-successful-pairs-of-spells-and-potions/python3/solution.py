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
    def successfulPairs(
        self, spells: list[int], potions: list[int], success: int
    ) -> list[int]:
        potions.sort()
        m = len(potions)
        return [m - bisect_left(potions, success / v) for v in spells]

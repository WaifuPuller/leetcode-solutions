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

    def hasCycle(self, head):
        slow = fast = head
        while fast and fast.next:
            slow, fast = (slow.next, fast.next.next)
            if slow == fast:
                return True
        return False

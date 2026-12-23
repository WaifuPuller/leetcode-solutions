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
    def cloneGraph(self, node):
        copies = {}
        def clone(current):
            if not current:
                return None
            if current in copies:
                return copies[current]
            new_node = Node(current.val)
            copies[current] = new_node
            for neighbor in current.neighbors:
                new_node.neighbors.append(clone(neighbor))
            return new_node
        return clone(node)

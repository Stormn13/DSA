from typing import List

class Solution:
    def findRightInterval(self, intervals: List[List[int]]) -> List[int]:
        n = len(intervals)

        # (start, original index), sorted by start
        starts = sorted((s, i) for i, (s, e) in enumerate(intervals))
        # (end, original index), sorted by end
        ends = sorted((e, i) for i, (s, e) in enumerate(intervals))

        res = [-1] * n
        p = 0  # pointer into starts

        for end, i in ends:
            # skip every start that is too small for this end
            while p < n and starts[p][0] < end:
                p += 1
            # starts[p] is now the smallest start >= end, if there is one
            if p < n:
                res[i] = starts[p][1]
            # otherwise res[i] stays -1, and so do all the larger ends after it

        return res
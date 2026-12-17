#
# @lc app=leetcode.cn id=239 lang=python3
#
# [239] 滑动窗口最大值
#


# @lc code=start
from collections import deque


class Solution:
    def maxSlidingWindow(self, nums: list[int], k: int) -> list[int]:
        result = []

        window = deque()

        for index, num in enumerate(nums):
            if window and window[0] <= index - k:
                window.popleft()

            while window and nums[window[-1]] <= num:
                window.pop()
            
            window.append(index)

            if index >= k - 1:
                result.append(nums[window[0]])

        return result


# @lc code=end

sol = Solution()
print(sol.maxSlidingWindow([1, 3, -1, -3, 5, 3, 6, 7], 3), "== [3, 3, 5, 5, 6, 7]?")
print(sol.maxSlidingWindow([1], 1), "== [1]?")
print(sol.maxSlidingWindow([1, -1], 1), "== [1, -1]?")
print(sol.maxSlidingWindow([7, 2, 4], 2), "== [7, 4]?")
print(sol.maxSlidingWindow([9, 8, 7, 6, 5, 4, 3, 2, 1], 3), "== [9, 8, 7, 6, 5, 4, 3]?")
print(sol.maxSlidingWindow([1, 3, 1, 2, 0, 5], 3), "== [3, 3, 2, 5]?")

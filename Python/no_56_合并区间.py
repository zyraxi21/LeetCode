#
# @lc app=leetcode.cn id=56 lang=python3
#
# [56] 合并区间
#


# @lc code=start
class Solution:
    def merge(self, intervals: list[list[int]]) -> list[list[int]]:
        result = []
        intervals.sort()

        result.append(intervals[0])

        for first, second in intervals:
            if first <= result[-1][1]:
                result[-1][1] = max(second, result[-1][1])

            else:
                result.append([first, second])

        return result


# @lc code=end

sol = Solution()
print(sol.merge([[1, 3], [2, 6], [8, 10], [15, 18]]), "== [[1, 6], [8, 10], [15, 18]]?")
print(sol.merge([[1, 4], [4, 5]]), "== [[1, 5]]?")
print(sol.merge([[4, 7], [1, 4]]), "== [[1, 7]]?")

#
# @lc app=leetcode.cn id=128 lang=python3
#
# [128] 最长连续序列
#


# @lc code=start
class Solution:
    def longestConsecutive(self, nums: list[int]) -> int:
        result = 0
        nums_set = set(nums)

        for num in nums_set:
            if num - 1 in nums_set:
                continue

            else:
                temp = num + 1
                length = 1
                while temp in nums_set:
                    temp += 1
                    length += 1

                result = max(result, length)

        return result


# @lc code=end


sol = Solution()
print(sol.longestConsecutive([100, 4, 200, 1, 3, 2]), "== 4?")
print(sol.longestConsecutive([0, 3, 7, 2, 5, 8, 4, 6, 0, 1]), "== 9?")
print(sol.longestConsecutive([1, 0, 1, 2]), "== 3?")

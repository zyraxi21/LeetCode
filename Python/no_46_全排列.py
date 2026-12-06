#
# @lc app=leetcode.cn id=46 lang=python3
#
# [46] 全排列
#

# @lc code=start
# import itertools


class Solution:
    def permute(self, nums: list[int]) -> list[list[int]]:
        # 现成库函数一行解决
        # return list(itertools.permutations(nums))

        # 手动回溯
        result = []  # 保存最终结果
        temp_result = []  # 临时保存当前确定的排列
        used = [False] * len(nums)

        # 深度优先搜索
        def dfs():
            if len(temp_result) == len(nums):
                result.append(temp_result[:])
                return

            for i in range(len(nums)):
                if used[i]:
                    continue

                used[i] = True
                temp_result.append(nums[i])
                dfs()
                temp_result.pop()
                used[i] = False
            return

        # # 深度优先搜索（自己想的）
        # choices = nums[:]  # 初始化每个位置的备选项
        # def dfs(choices):
        #     # 没有备选项说明已经完成了一组排列
        #     if not choices:
        #         result.append(temp_result[:])
        #         return

        #     for i in range(len(choices)):
        #         temp_result.append(choices[i])
        #         dfs(choices[:i] + choices[i + 1 :])  # 列表切片，排除 choices[i]
        #         temp_result.pop()
        #     return

        dfs()
        return result


# @lc code=end

sol = Solution()
print(sol.permute([1, 2, 3]))
print(sol.permute([0, 1]))
print(sol.permute([1]))

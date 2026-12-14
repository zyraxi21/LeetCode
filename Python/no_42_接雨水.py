#
# @lc app=leetcode.cn id=42 lang=python3
#
# [42] 接雨水
#


# @lc code=start
class Solution:
    def trap(self, height: list[int]) -> int:
        # 双指针
        result = 0
        n = len(height)

        left_max = 0
        right_max = 0

        left = 0
        right = n - 1

        while left < right:
            left_max = max(left_max, height[left])
            right_max = max(right_max, height[right])

            if left_max < right_max:
                result += left_max - height[left]
                left += 1
                continue

            else:
                result += right_max - height[right]
                right -= 1

        return result

        # 两侧最大值
        # result = 0
        # n = len(height)

        # left_max = [0] * n
        # right_max = [0] * n

        # left_max[0] = height[0]
        # right_max[-1] = height[-1]

        # for i in range(1, n):
        #     left_max[i] = max(left_max[i - 1], height[i])

        # for i in reversed(range(n - 1)):
        #     right_max[i] = max(right_max[i + 1], height[i])

        # for i in range(n):
        #     result += min(left_max[i], right_max[i]) - height[i]

        # return result

        # 暴力扫描（会超时）
        # n = len(height)
        # result = 0

        # for i in range(1, max(height) + 1):
        #     started = False
        #     temp = 0
        #     for j in range(n):
        #         if height[j] >= i:
        #             result += temp
        #             temp = 0
        #             started = True
        #             continue
        #         else:
        #             if started:
        #                 temp += 1

        # return result


# @lc code=end


sol = Solution()
print(sol.trap([0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1]), "== 6?")
print(sol.trap([4, 2, 0, 3, 2, 5]), "== 9?")

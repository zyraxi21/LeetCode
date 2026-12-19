#
# @lc app=leetcode.cn id=189 lang=python3
#
# [189] 轮转数组
#


# @lc code=start
import math


class Solution:
    def rotate(self, nums: list[int], k: int) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        # 方法四（翻转法）
        n = len(nums)
        k %= n

        # 对 Python 来说，用切片很方便，但是切片的实质是复制，增加空间复杂度
        # 所以要实现 O(1) 空间复杂度需要自己写翻转函数
        def reverse_list(left, right):
            while left < right:
                nums[left], nums[right] = nums[right], nums[left]
                left += 1
                right -= 1

        reverse_list(0, n - 1)
        reverse_list(0, k - 1)
        reverse_list(k, n - 1)

        # 方法三（Python 神力，代码又短运行又快）
        # k %= len(nums)
        # if k:
        #     nums[:] = nums[-k:] + nums[:-k]

        # 方法二
        # n = len(nums)
        # k %= n

        # if k == 0:
        #     return

        # def loop(begin):
        #     i = (begin + k) % n
        #     temp = nums[begin]

        #     while i != begin:
        #         next_index = (i + k) % n
        #         temp, nums[i] = nums[i], temp
        #         i = next_index

        #     nums[i] = temp

        # for j in range(math.gcd(n, k)):
        #     loop(j)

        # return

        # 方法一
        # n = len(nums)
        # k %= n

        # for i in range(k):
        #     nums.append(nums[n - k + i])

        # for i in range(n - 1, k - 1, -1):
        #     nums[i] = nums[i - k]

        # for i in range(k):
        #     nums[k - i - 1] = nums.pop()


# @lc code=end

sol = Solution()
nums = [1, 2, 3, 4, 5, 6, 7]
k = 3
sol.rotate(nums, k)
print(nums, "== [5, 6, 7, 1, 2, 3, 4]?")

nums = [-1, -100, 3, 99]
k = 2
sol.rotate(nums, k)
print(nums, "== [3, 99, -1, -100]?")

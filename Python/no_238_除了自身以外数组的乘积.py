#
# @lc app=leetcode.cn id=238 lang=python3
#
# [238] 除了自身以外数组的乘积
#
# @lc code=start
from collections import deque


class Solution:
    def productExceptSelf(self, nums: list[int]) -> list[int]:
        # 第三版
        n = len(nums)
        result = [1] * n
        suffix = 1

        for i in range(1, n):
            result[i] = nums[i - 1] * result[i - 1]  # 让 result[i] 存的前缀不包含自己

        for i in range(n - 2, -1, -1):
            suffix *= nums[i + 1]
            result[i] *= suffix  # 这样就可以直接在原位上乘了

        return result

        # 第二版
        # result = []
        # n = len(nums)
        # suffix = 1

        # for i, num in enumerate(nums):
        #     result.append(num * result[i - 1] if i > 0 else nums[i])

        # for i in range(n - 1, -1, -1):
        #     result[i] = suffix * result[i - 1] if i > 0 else suffix
        #     suffix *= nums[i]

        # return result

        # 初版
        # prefix = deque() # 注意：deque 的下标访问不是 O(1)，性能很差！
        # suffix = deque()
        # result = []
        # n = len(nums)

        # for i in range(n):
        #     prefix.append(nums[i] * prefix[i - 1] if i > 0 else nums[i])
        #     suffix.appendleft(nums[n - 1 - i] * suffix[0] if i > 0 else nums[-1])

        # result.append(suffix[1])
        # for i in range(1, n - 1):
        #     result.append(prefix[i - 1] * suffix[i + 1])
        # result.append(prefix[n - 2])

        # return result


# @lc code=end


def main() -> int:
    sol = Solution()
    # 测试代码

    print(sol.productExceptSelf([1, 2, 3, 4]), "== [24, 12, 8, 6]?")
    print(sol.productExceptSelf([-1, 1, 0, -3, 3]), "== [0, 0, 9, 0, 0]?")

    return 0


if __name__ == "__main__":
    raise SystemExit(main())

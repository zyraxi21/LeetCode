from functools import cache


class Solution:
    def climbStairs(self, n: int) -> int:
        # 迭代法
        current = 1
        previous = 0
        for i in range(1, n + 1):
            current, previous = current + previous, current

        return current

        # 递归法
        # # cache 自动记忆，无需手动创建字典
        # @cache
        # def calc(n):
        #     if n <= 2:
        #         return n
        #     else:
        #         return calc(n - 1) + calc(n - 2)

        # return calc(n)

        # # 必须保存已经计算过的结果，否则重复计算过多，会超时
        # results = {}

        # def calc(n):
        #     if n in results:
        #         return results[n]
        #     if n <= 2:
        #         results[n] = n
        #     else:
        #         results[n] = calc(n - 1) + calc(n - 2)
        #     return results[n]

        # return calc(n)

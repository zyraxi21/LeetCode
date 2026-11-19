class Solution:
    def majorityElement(self, nums: list[int]) -> int:
        # 自己根据评论区“同归于尽”思路想出的方法
        # 比最优解稍慢，但是因为最多循环 2n 次，时间复杂度仍然是 O(n)
        offset = 0

        for i, num in enumerate(nums):

            if nums[offset] != num:
                offset += 1
                nums[i] = None

            while nums[offset] is None:
                offset += 1

        return nums[offset]

        # 最优解（候选人算法）
        # 只循环 n 次
        # result = nums[0]
        # count = 0
        # for num in nums:
        #     if count == 0:
        #         result = num

        #     if num == result:
        #         count += 1
        #     else:
        #         count -= 1

        # return result

        # 从题解复制的用时最短算法
        # 时间复杂度 O(n log n)，空间复杂度最多 O(n)，其实不符合要求
        # 用时最短只是因为底层优化
        # length = len(nums)
        # nums.sort()
        # key = length // 2
        # return nums[key]


sol = Solution()
print(sol.majorityElement([2, 2, 1]))
print(sol.majorityElement([2, 2, 1, 1, 1, 2, 2]))
print(sol.majorityElement([3, 2, 3]))
print(sol.majorityElement([8, 8, 7, 7, 7]))
print(
    sol.majorityElement(
        [2, 2, 2, 2, 2, 2, 3, 3, 3, 1, 3, 3, 1, 3, 3, 1, 3, 3, 1, 3, 3, 3, 1]
    )
)

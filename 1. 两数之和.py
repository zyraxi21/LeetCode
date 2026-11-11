class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:
        checked = {}
        for i, a in enumerate(nums):
            if target - a in checked:
                return [checked[target - a], i]
            checked[a] = i
        return []
        # n = len(nums)
        # for i in range(n):
        #     for j in range(i + 1, n):
        #         if nums[i] + nums[j] == target:
        #             return [i, j]
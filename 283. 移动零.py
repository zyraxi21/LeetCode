class Solution:
    def moveZeroes(self, nums: list[int]) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        non_zero = 0
        n = len(nums)
        for scan in range(n):
            if nums[scan] != 0:
                nums[non_zero], nums[scan] = nums[scan], nums[non_zero]
                non_zero += 1



        # non_zero = 0
        # n = len(nums)
        # for scan in range(n):
        #     if nums[scan] != 0:
        #         nums[non_zero] = nums[scan]
        #         non_zero += 1

        # for i in range(non_zero, n):
        #     nums[i] = 0



        # i = 0
        # zeros = 0
        # while i < len(nums) - zeros:
        #     if nums[i] == 0:
        #         nums.append(nums.pop(i))
        #         zeros += 1
        #     else:
        #         i += 1
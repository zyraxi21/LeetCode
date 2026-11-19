class Solution:
    def singleNumber(self, nums: list[int]) -> int:
        # 要求时间复杂度 O(n)，空间复杂度 O(1)
        temp = 0  # 任何数与 0 异或等于其自身
        for num in nums:
            # 异或运算有交换律和结合律，以及自反性，即任何数与自身异或得到 0
            temp = num ^ temp
        return temp

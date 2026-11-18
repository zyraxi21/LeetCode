class Solution:
    def searchInsert(self, nums: list[int], target: int) -> int:
        # 循环法
        left_index = 0
        right_index = len(nums) - 1

        while left_index <= right_index:
            middle = (left_index + right_index) // 2

            if target == nums[middle]:
                return middle

            elif target < nums[middle]:
                right_index = middle - 1

            else:
                left_index = middle + 1

        return left_index

        # 递归法
        # def find_num(left_index, right_index):
        #     # 边界条件：左索引号大于右索引号即说明查找结束
        #     if left_index > right_index:
        #         return left_index  # 此时只需插入到左边界之前即可（left_index 或 middle + 1）

        #     middle = (left_index + right_index) // 2

        #     if nums[middle] == target:
        #         return middle

        #     elif nums[middle] > target:  # 目标值在左半边
        #         return find_num(left_index, middle - 1)

        #     else:  # 目标值在右半边
        #         return find_num(middle + 1, right_index)

        # return find_num(0, len(nums) - 1)

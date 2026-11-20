class Solution:
    def generate(self, numRows: int) -> list[list[int]]:
        # 错位相加法
        result = [[1]]  # 题目规定 n >= 1，所以可以直接把第一行的结果放进定义

        # 因为 result 中已经有第一行了，所以这里循环次数要减一
        for _ in range(numRows - 1):
            # 解析：取当前 result 中的最后一行，分别在最前面和最后面补 0 构造新列表
            # 然后用 zip() 来对齐，这就完成了错位
            # 然后用列表推导式对应相加，得到下一行，并将其加入 result 中
            result.append([x + y for x, y in zip([0] + result[-1], result[-1] + [0])])

        return result

        # 严格按照定义挨个单独计算
        # result = []

        # for row_number in range(numRows):
        #     row = [1] * (row_number + 1)

        #     for i in range(1, row_number):
        #         row[i] = (result[-1][i - 1] + result[-1][i])

        #     result.append(row)

        # return result


sol = Solution()
assert sol.generate(5) == [[1], [1, 1], [1, 2, 1], [1, 3, 3, 1], [1, 4, 6, 4, 1]]

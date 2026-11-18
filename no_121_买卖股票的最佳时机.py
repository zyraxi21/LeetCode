class Solution:
    def maxProfit(self, prices: list[int]) -> int:
        if not prices:
            return 0

        buy = prices[0]
        max_profit = 0

        for price in prices:
            max_profit = max(price - buy, max_profit)

            if price < buy:
                buy = price

        return max_profit

        # # 暴力循环，O(n^2)，会超时
        # max_profit = 0
        # for i, low_price in enumerate(prices):
        #     for j, high_price in enumerate(prices[i:]):
        #         if high_price - low_price > max_profit:
        #             max_profit = high_price - low_price

        # return max_profit

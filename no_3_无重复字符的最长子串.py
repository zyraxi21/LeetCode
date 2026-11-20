from collections import deque


class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        # 用字典（哈希表）
        last_pos = {}
        base = -1
        result = window = 0
        for i, char in enumerate(s):
            if char in last_pos and last_pos[char] > base:
                base = last_pos[char]

            last_pos[char] = i
            window = i - base
            result = max(result, window)

        return result

        # 自己想的，时间复杂度 O(n) 但是实际运行耗时很长
        # result = 0
        # window = deque([])
        # for char in s:
        #     if char in window:
        #         while char in window:
        #             window.popleft()

        #     window.append(char)
        #     result = max(result, len(window))

        # return result


sol = Solution()
print(sol.lengthOfLongestSubstring("abcabcbba"))
assert sol.lengthOfLongestSubstring("abcabcbb") == 3
print(sol.lengthOfLongestSubstring("bbbbb"))
assert sol.lengthOfLongestSubstring("bbbbb") == 1
print(sol.lengthOfLongestSubstring("pwwkew"))
assert sol.lengthOfLongestSubstring("pwwkew") == 3
print(sol.lengthOfLongestSubstring("a"))
assert sol.lengthOfLongestSubstring("a") == 1
print(sol.lengthOfLongestSubstring("eea"))
assert sol.lengthOfLongestSubstring("eea") == 2

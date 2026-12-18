#
# @lc app=leetcode.cn id=76 lang=python3
#
# [76] 最小覆盖子串
#

# @lc code=start
from collections import Counter


class Solution:
    def minWindow(self, s: str, t: str) -> str:
        n = len(s)
        target_num = len(t)
        
        if target_num > n:
            return ""

        count = Counter(t)
        window = Counter()

        target_letter = len(count)
        valid_letter = 0

        left = 0
        right = 0
        temp_left = 0
        temp_right = -1  # 注意最后 return 的是 temp_right + 1

        while right < n:
            if s[right] in count:
                window[s[right]] += 1
                if window[s[right]] == count[s[right]]:
                    valid_letter += 1

            while valid_letter == target_letter:
                if temp_right == -1 or right - left < temp_right - temp_left:
                    temp_left, temp_right = left, right

                if s[left] in count:
                    if window[s[left]] == count[s[left]]:
                        valid_letter -= 1

                    window[s[left]] -= 1

                left += 1

            right += 1

        return s[temp_left : temp_right + 1]


# @lc code=end

sol = Solution()
print(sol.minWindow("ADOBECODEBANC", "ABC"), "== BANC?")
print(sol.minWindow("a", "a"), "== a?")
print(sol.minWindow("a", "aa"), "== ?")
print(sol.minWindow("ab", "b"), "== b?")
print(sol.minWindow("aaaaaaaaaaaabbbbbcdd", "abcdd"), "== abbbbbcdd?")

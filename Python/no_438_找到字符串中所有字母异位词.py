from collections import Counter


class Solution:
    def findAnagrams(self, s: str, p: str) -> list[int]:
        # 引用 Counter 可以秒建字典
        p_set = Counter(p)
        # 不存在的键默认值为 0，且值为 0 的键在比较时自动忽略
        window = Counter()

        # p_set = {}
        # window = {}
        result = []

        if len(p) > len(s):
            return []

        # for char in p:
        #     if char not in p_set:
        #         p_set[char] = 1
        #     else:
        #         p_set[char] += 1

        #     window[char] = 0

        for i, character in enumerate(s):
            if character in p_set:
                window[character] += 1

            if i >= len(p) and s[i - len(p)] in p_set:
                window[s[i - len(p)]] -= 1

            if window == p_set:
                result.append(i - len(p) + 1)

        return result


sol = Solution()
print(sol.findAnagrams("cbaebabacd", "abc"), "== [0, 6]?")
print(sol.findAnagrams("abab", "ab"), "== [0, 1, 2]?")
print(sol.findAnagrams("aaaaaaaaaa", "aaaaaaaaaaaaa"), "== []?")

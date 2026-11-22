from collections import defaultdict


class Solution:
    def groupAnagrams(self, strs: list[str]) -> list[list[str]]:
        # 精简版
        group = defaultdict(list)
        for s in strs:
            group["".join(sorted(s))].append(s)
        return list(group.values())

        # anagram = {}
        # result = []
        # for str in strs:
        #     temp = sorted(str)
        #     key = "".join(temp)

        #     if key not in anagram:
        #         anagram[key] = [str]
        #     else:
        #         anagram[key].append(str)

        # for value in anagram.values():
        #     result.append(value)

        # return result

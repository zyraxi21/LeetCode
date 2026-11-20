class Solution:
    def isValid(self, s: str) -> bool:
        target = []
        for bracket in s:
            match bracket:
                case "(":
                    target.append(")")
                case "[":
                    target.append("]")
                case "{":
                    target.append("}")
                case _:
                    if target and bracket == target[-1]:
                        target.pop()
                    else:
                        return False
        
        if target:  # 必须先检测栈是否为空
            return False

        return True

        # 开始时用到的错误思路（没有意义，无法修补）：
        # brackets = list(s)  # 字符串转为列表，方便用栈的方法来处理
        # num = {")": 0, "]": 0, "}": 0}

        # # 大循环 + 小循环，小循环管一对括号，大循环管整个栈
        # while brackets:
        #     # 把栈顶作为比较对象
        #     current = brackets.pop()

        #     match current:
        #         case ")":
        #             target = "("
        #         case "]":
        #             target = "["
        #         case "}":
        #             target = "{"
        #         case _:
        #             return False  # 栈顶若不是右括号直接判无效

        #     num[current] += 1

        #     # 小循环：一直查找到能与栈顶匹配的左括号
        #     while brackets and num[current] != 0:
        #         bracket = brackets.pop()

        #         # 相同种类括号嵌套，记录层数
        #         if bracket == current:
        #             num[current] += 1
        #         if bracket == target:
        #             num[current] -= 1

        # # 检验：所有括号都已被匹配
        # if num[")"] == 0 and num["]"] == 0 and num["}"] == 0:
        #     return True

        # # 否则括号无效
        # return False

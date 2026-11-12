from no_234_回文链表 import Solution

# Definition for singly-linked list.
class ListNode:
    def __init__(self, val=0, next=None):
        self.val = val
        self.next = next


def create_linked_list(arr):
    """把 Python 列表转成链表，例如 [1, 2, 3] -> 1->2->3"""
    if not arr:
        return None
    head = ListNode(arr[0])
    current = head
    for val in arr[1:]:
        current.next = ListNode(val)
        current = current.next
    return head

def print_linked_list(head):
    """把链表转成列表并打印，方便看结果"""
    res = []
    current = head
    while current:
        res.append(current.val)
        current = current.next
    print(res)

# 4. 本地测试入口
if __name__ == "__main__":
    sol = Solution()
    
    # 构造测试用例
    input_arr = [1, 2]
    head = create_linked_list(input_arr)
    
    
    # 调用你的代码
    print(sol.isPalindrome(head))

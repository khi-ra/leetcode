class ListNode:
    def __init__(self, val: int = 0, next=None):
        self.val: int = val
        self.next: ListNode | None = next


class Solution:
    def addTwoNumbers(
        self, l1: ListNode | None, l2: ListNode | None
    ) -> ListNode | None:
        dummy: ListNode | None = ListNode()
        tail = dummy
        carry_value = 0

        while l1 or l2:
            l1 = self.hande_null(l1)
            l2 = self.hande_null(l2)
            tail.next = ListNode()

            node_sum = l1.val + l2.val + carry_value
            if node_sum < 10:
                tail.next.val = node_sum
                carry_value = 0
            else:
                tail.next.val = node_sum - 10
                carry_value = 1

            tail = tail.next
            l1 = l1.next
            l2 = l2.next

        if carry_value == 1:
            print("hello")
            tail.next = ListNode(carry_value)

        return dummy.next

    def hande_null(self, node: ListNode | None) -> ListNode:
        if node is None:
            return ListNode()
        return node


def create_list(values: list[int]) -> ListNode | None:
    dummy = ListNode()
    tail = dummy
    for val in values:
        tail.next = ListNode()
        tail.next.val = val
        tail = tail.next

    return dummy.next


def print_list(head: ListNode | None):
    result: list[int] = []

    while head is not None:
        result.append(head.val)
        head = head.next

    print(result)


# L1
l1_values = [9, 9, 9, 9, 9, 9, 9]
l1 = create_list(l1_values)

# L2
l2_values = [9, 9, 9, 9]
l2 = create_list(l2_values)

solution = Solution()
l3 = solution.addTwoNumbers(l1, l2)
print_list(l3)

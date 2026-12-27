# LeetCode 143. Reorder List

## Problem Statement

You are given the head of a singly linked list. Suppose the original sequence of nodes is represented as:

`L_0 -> L_1 -> L_2 -> ... -> L_(n-2) -> L_(n-1) -> L_n`

Your task is to rearrange the nodes in-place so that they follow an alternating pattern from the front and back of the list:

`L_0 -> L_n -> L_1 -> L_(n-1) -> L_2 -> L_(n-2) -> ...`

You are not allowed to simply swap or overwrite the integer values stored inside the nodes. Instead, you must physically relink the pointers between the nodes themselves.

## Input

- `head`: A pointer/reference to the first node of a singly linked list containing `n` nodes.

## Output

- The function does not return a new list; it modifies the given linked list in-place so that its nodes are arranged in the required alternating order.

## Constraints

- The number of nodes in the linked list is in the range `[1, 5 * 10^4]`.
- `1 <= Node.val <= 1000`

## Examples

### Example 1

Input:
```text
head = [10, 20, 30, 40]
```

Output:
```text
[10, 40, 20, 30]
```

**Explanation:** Starting from the original list `10 -> 20 -> 30 -> 40`, we alternate picking from the beginning and the end: first `10`, then `40`, then `20`, and finally `30`.

### Example 2

Input:
```text
head = [5, 10, 15, 20, 25]
```

Output:
```text
[5, 25, 10, 20, 15]
```

**Explanation:** From `5 -> 10 -> 15 -> 20 -> 25`, pairing from the outside inward produces `5 -> 25 -> 10 -> 20 -> 15`, leaving the middle node `15` at the end.

## Approach

To solve this problem in-place without using extra memory for an array or stack, we can break the task down into three classic linked list operations:

1. **Find the Middle of the Linked List:**
   Use two pointers, `slow` and `fast`, starting at `head`. Move `slow` one step at a time and `fast` two steps at a time. When `fast` reaches the end of the list (i.e., `fast->next` or `fast->next->next` becomes `nullptr`), `slow` will point to the end of the first half. Split the list into two halves by storing `second = slow->next` and setting `slow->next = nullptr`.

2. **Reverse the Second Half:**
   Reverse the links of the second half starting at `second` using three pointers (`prev`, `curr`, `nextTemp`). After reversing, the last node of the original list becomes the new head of the second half.

3. **Merge the Two Halves Alternatingly:**
   Take one node from the first half and one node from the reversed second half repeatedly until the second half is exhausted. Because the first half is always at least as long as the second half (equal length for even `n`, one node longer for odd `n`), stopping when the second half pointer becomes `nullptr` naturally handles both even and odd lengths.

## Complexity Analysis

**Time Complexity:** `O(n)`, where `n` is the number of nodes in the linked list. Finding the middle takes `O(n/2)` steps, reversing the second half takes `O(n/2)` steps, and merging both halves takes `O(n/2)` steps.

**Space Complexity:** `O(1)`, because all pointer manipulations are performed in-place using only a fixed number of auxiliary pointers.

## Key Concepts

- Singly Linked List manipulation
- Fast and Slow Pointers (Tortoise and Hare technique)
- In-place Linked List Reversal
- Alternating Two-List Merging

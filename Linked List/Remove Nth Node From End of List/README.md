# LeetCode 19. Remove Nth Node From End of List

## Problem Statement

Given the head of a singly linked list and an integer `n`, remove the `n`-th node from the end of the list and return the head of the modified list.

The removal should ideally be performed in a single pass over the linked list.

## Input

- `head`: A pointer to the root/head node of a singly linked list.
- `n`: A 1-based integer representing the position of the target node measured from the end of the list.

## Output

- Returns the head node of the updated linked list after removing the `n`-th node from the end.

## Constraints

- The number of nodes in the list is `sz`.
- $1 \le sz \le 30$
- $0 \le \text{Node.val} \le 100$
- $1 \le n \le sz$

## Examples

### Example 1

Input: `head = [1, 2, 3, 4, 5]`, `n = 2`

Output: `[1, 2, 3, 5]`

**Explanation:** The 2nd node from the end of the list is node with value `4`. Removing it gives the list `1 -> 2 -> 3 -> 5`.

### Example 2

Input: `head = [1]`, `n = 1`

Output: `[]`

**Explanation:** The list contains only one node. Removing the 1st node from the end removes the only element, leaving an empty list.

### Example 3

Input: `head = [1, 2]`, `n = 2`

Output: `[2]`

**Explanation:** The 2nd node from the end is the head node (`1`). Removing it returns the list starting at node `2`.

## Approach

A classic and optimal way to solve this in a single traversal is the **Two-Pointer (Fast and Slow Pointer)** technique using a dummy sentinel node.

1. **Dummy Node Creation:** Create a `dummy` node that points to `head`. This simplifies edge cases, such as removing the head node itself.
2. **Advance Fast Pointer:** Advance a `fast` pointer `n + 1` steps ahead from the `dummy` node. This creates a gap of `n` nodes between `fast` and `slow`.
3. **Simultaneous Traversal:** Move both `fast` and `slow` pointers forward one node at a time until `fast` reaches `nullptr`.
4. **Node Removal:** When `fast` is `nullptr`, `slow` will be positioned right before the node that needs to be deleted (`slow->next`). Update `slow->next = slow->next->next` to bypass the target node.
5. **Return Result:** Return `dummy->next` as the head of the modified list and release dynamic memory.

## Complexity Analysis

**Time Complexity:** $\mathcal{O}(sz)$, where $sz$ is the total number of nodes in the linked list. The list is traversed at most once.

**Space Complexity:** $\mathcal{O}(1)$ auxiliary space as we only manipulate pointers in-place.

## Key Concepts

- **Linked List Manipulation:** Pointer reassignment and memory management.
- **Two-Pointer Technique:** Maintaining a fixed gap between fast and slow pointers.
- **Sentinel (Dummy) Node:** Simplifying boundary conditions when modifying list structures.

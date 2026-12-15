# LeetCode 83. Remove Duplicates from Sorted List

## Problem Statement

Given the head of a singly linked list whose node values are arranged in non-decreasing (ascending) order, remove any duplicate values so that each unique value appears only once. Return the head of the modified linked list, maintaining the sorted order.

## Input

- `head`: A pointer to the first node of a singly linked list sorted in ascending order. The list may be empty (`nullptr`).

## Output

- Return the pointer to the head of the updated singly linked list containing only distinct elements in sorted order.

## Constraints

- The number of nodes in the linked list is in the range `[0, 300]`.
- `-100 <= Node.val <= 100`
- The input list is guaranteed to be sorted in ascending order.

## Examples

### Example 1

Input: `head = [2, 2, 5]`

Output: `[2, 5]`

**Explanation:** The value `2` appears twice consecutively. Removing the duplicate node leaves the unique sorted sequence `2 -> 5`.

### Example 2

Input: `head = [1, 4, 4, 4, 7, 9, 9]`

Output: `[1, 4, 7, 9]`

**Explanation:** Consecutive duplicate occurrences of `4` and `9` are skipped so that each distinct number appears exactly once.

## Approach

Because the linked list is already sorted, any duplicate values are guaranteed to sit directly next to each other. We can remove duplicates in a single traversal using one pointer:

1. Handle the base case: if `head` is `nullptr` or has only one node (`head->next == nullptr`), return `head` immediately.
2. Initialize a pointer `current` at `head`.
3. Loop while `current` and `current->next` are both non-null:
   - If `current->val == current->next->val`, `current->next` is a duplicate. Bypass it by setting `current->next = current->next->next` (and optionally freeing the skipped node). Stay on `current` so that more consecutive duplicates of the same value can also be checked and removed.
   - Otherwise, move `current` forward to `current->next`.
4. Return `head`.

## Complexity Analysis

**Time Complexity:** `O(n)`, where `n` is the number of nodes in the linked list. Each node is visited at most once.

**Space Complexity:** `O(1)`, as the deduplication is performed in-place using only a constant number of pointers.

## Key Concepts

- Singly Linked List traversal
- In-place pointer manipulation
- Leveraging sorted order to detect adjacent duplicates

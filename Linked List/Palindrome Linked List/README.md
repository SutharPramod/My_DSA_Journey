# LeetCode 234. Palindrome Linked List

## Problem Statement

Given the `head` of a singly linked list, determine whether the values stored in the nodes form a palindrome. A linked list is considered a palindrome if its elements read identically from head to tail as they do from tail to head.

## Input

- `head`: A pointer to the head of a singly linked list where each node contains an integer value (`val`) and a pointer to the next node (`next`).

## Output

- Returns `true` if the sequence of values in the linked list is a palindrome, and `false` otherwise.

## Constraints

- The number of nodes in the list is in the range `[1, 10^5]`.
- `0 <= Node.val <= 9`
- Follow-up: Could you solve it in $O(n)$ time and $O(1)$ space?

## Examples

### Example 1

Input: `head = [1, 2, 2, 1]`

Output: `true`

**Explanation:** The list values read `1 -> 2 -> 2 -> 1` from left to right and `1 -> 2 -> 2 -> 1` from right to left, making it a palindrome.

### Example 2

Input: `head = [1, 2, 3]`

Output: `false`

**Explanation:** Reading forward yields `1 -> 2 -> 3`, while reading backward yields `3 -> 2 -> 1`. Since they do not match, the list is not a palindrome.

## Approach

An optimal approach achieves $O(n)$ time complexity and $O(1)$ auxiliary space by modifying the list in place:

1. **Find the Middle Node:**
   - Use the two-pointer technique (slow and fast pointers).
   - Advance `fast` by two steps and `slow` by one step until `fast` reaches the end.
   - When the loop ends, `slow` will point to the midpoint (or the start of the second half).

2. **Reverse the Second Half:**
   - Reverse the sublist starting from `slow`.
   - Use three pointers (`prev`, `curr`, `next`) to reverse the directions of the node links iteratively.

3. **Compare Both Halves:**
   - Initialize one pointer at the start of the list (`head`) and another at the start of the reversed second half.
   - Traverse and compare the values of both halves node by node.
   - If any values mismatch, the list is not a palindrome.

4. **Restore the List (Optional but Recommended):**
   - Reverse the second half again to restore the original list structure before returning the result.

## Complexity Analysis

**Time Complexity:** $O(n)$, where $n$ is the number of nodes in the linked list. Finding the middle takes $O(n/2)$ steps, reversing the second half takes $O(n/2)$ steps, and comparing both halves takes $O(n/2)$ steps. Overall, this results in linear time.

**Space Complexity:** $O(1)$, because the algorithm modifies pointers in place without allocating any auxiliary data structures.

## Key Concepts

- Singly Linked Lists
- Two-Pointer Technique (Fast and Slow / Tortoise and Hare)
- In-Place Linked List Reversal

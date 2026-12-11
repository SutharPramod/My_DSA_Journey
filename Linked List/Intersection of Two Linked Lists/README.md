# LeetCode 160. Intersection of Two Linked Lists

## Problem Statement

Given the heads of two singly linked lists, determine the node at which the two lists intersect. If the two linked lists have no intersection at all, return `null`. 

Once the lists intersect at a specific node, all subsequent nodes are shared, meaning they form a Y-shaped structure rather than an X-shaped one (a node cannot have two distinct next pointers). The structure of both linked lists must be preserved after your function returns.

## Input

- `headA`: A pointer to the head of the first singly linked list.
- `headB`: A pointer to the head of the second singly linked list.

## Output

- Returns a pointer to the node where the two lists intersect. If no intersection exists, returns `nullptr`.

## Constraints

- The number of nodes of list `headA` is in the range `[0, 3 * 10^4]`.
- The number of nodes of list `headB` is in the range `[0, 3 * 10^4]`.
- `1 <= Node.val <= 10^5`
- `0 <= skipA < m` (where m is the length of `headA`)
- `0 <= skipB < n` (where n is the length of `headB`)
- `headA` and `headB` do not intersect if `headA[skipA]` and `headB[skipB]` are not the same node.

## Examples

### Example 1

Input: IntersectVal = 8, listA = [4,1,8,4,5], listB = [5,6,1,8,4,5], skipA = 2, skipB = 3

Output: Reference of the node with value = 8

**Explanation:** The intersected node's value is 8 (denoted by `c1` in some diagrams). From the head of A, it reads `[4,1,8,4,5]` and from B, it reads `[5,6,1,8,4,5]`. There are 2 nodes before the intersection in A and 3 nodes before in B.

### Example 2

Input: IntersectVal = 2, listA = [1,9,1,2,4], listB = [3,2,4], skipA = 3, skipB = 1

Output: Reference of the node with value = 2

**Explanation:** The intersected node's value is 2. There are 3 nodes before the intersection in A and 1 node before in B.

## Approach

A naive approach would involve using a hash set to store all nodes of the first list, then traversing the second list to find the first node that exists in the set. This requires `O(N)` auxiliary space.

To achieve `O(1)` space complexity, we can use a two-pointer approach:
1. Initialize two pointers, `ptrA` pointing to `headA` and `ptrB` pointing to `headB`.
2. Traverse both lists simultaneously node by node.
3. When `ptrA` reaches the end of list A (`nullptr`), redirect it to the head of list B (`headB`). Similarly, when `ptrB` reaches the end of list B (`nullptr`), redirect it to the head of list A (`headA`).
4. By doing this, both pointers travel a distance equal to `Length(A) + Length(B)` before meeting. If an intersection exists, they will meet at the intersection node. If no intersection exists, they will both reach `nullptr` at the same time and terminate.

## Complexity Analysis

**Time Complexity:** `O(m + n)`, where `m` and `n` are the lengths of the two linked lists. In the worst case, each pointer traverses both lists once.

**Space Complexity:** `O(1)`, because we only use two pointers regardless of the sizes of the lists.

## Key Concepts

- Linked List Traversal
- Two-Pointer Technique
- Cycle/Intersection Detection

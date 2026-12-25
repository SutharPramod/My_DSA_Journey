# LeetCode 457. Circular Array Loop

## Problem Statement

You are given an array of non-zero integers `nums` representing a circular track of indices. From any index `i`, the value `nums[i]` tells you how many steps to move:

- A positive value moves you `nums[i]` steps forward (wrapping around from the end of the array back to the beginning).
- A negative value moves you `|nums[i]|` steps backward (wrapping around from the beginning of the array back to the end).

Your task is to determine whether there exists a **valid cycle** in this array. A cycle is considered valid only if it meets all of the following rules:

1. **Cycle length greater than `1`**: A single element pointing directly back to itself (a self-loop) does not count.
2. **Consistent direction**: Every step along the cycle must move in the same direction—either all values in the cycle are positive, or all values in the cycle are negative.

## Input

- `nums`: A vector of non-zero integers of length `n`.

## Output

- Return `true` if the array contains at least one valid cycle, or `false` otherwise.

## Constraints

- `1 <= nums.length <= 5000`
- `-1000 <= nums[i] <= 1000`
- `nums[i] != 0`

## Examples

### Example 1

Input: `nums = [3, 1, 2]`

Output: `true`

**Explanation:**
- Starting at index `0`, `nums[0] = 3` moves to `(0 + 3) % 3 = 0`, which is a self-loop of length `1` and therefore invalid.
- Starting at index `1`, `nums[1] = 1` moves to index `2`, and `nums[2] = 2` moves to `(2 + 2) % 3 = 1`. This forms the cycle `1 -> 2 -> 1`, which has length `2` and uses only positive jumps. Thus, the answer is `true`.

### Example 2

Input: `nums = [2, -1, 1, -2]`

Output: `false`

**Explanation:**
- Index `0` jumps to index `2`, which jumps to index `3` (`nums[3] = -2`), reversing direction.
- Index `1` jumps to index `0` (`nums[0] = 2`), reversing direction.
- Index `3` jumps to index `1`, which then jumps to index `0`, reversing direction.
- No sequence maintains a single direction while forming a cycle of length greater than `1`.

## Approach

Because each index has exactly one outgoing jump, we can model the array as a directed functional graph and use **Floyd's Cycle Detection (Tortoise and Hare)** algorithm to detect cycles in `O(1)` extra space.

1. **Circular Step Helper:**
   To compute the next index safely for both positive and negative steps, use modular arithmetic:
   `nextIndex(i) = ((i + nums[i]) % n + n) % n`.

2. **Two-Pointer Traversal:**
   Iterate through each index `i` from `0` to `n - 1`:
   - If `nums[i] == 0`, this index has already been proven not to belong to any valid cycle, so skip it.
   - Record the starting direction `isForward = nums[i] > 0`.
   - Initialize `slow = i` and `fast = nextIndex(i)`.
   - While `fast` and `nextIndex(fast)` are non-zero and move in the same direction as `isForward`:
     - Advance `slow` by one step and `fast` by two steps.
     - If `slow == fast`, check whether it is a self-loop (`slow == nextIndex(slow)`). If it is a self-loop, break out; otherwise, return `true`.

3. **Path Pruning (Memoization in Place):**
   If no valid cycle was found starting from `i`, walk forward from `i` along all consecutive nodes sharing the same direction and set their values to `0`. Since every node has only one outgoing path, none of these nodes can ever be part of a valid cycle, preventing redundant work in later iterations.

## Complexity Analysis

**Time Complexity:** `O(n)` — Each index is visited at most a constant number of times because unsuccessful paths are marked with `0` and skipped in subsequent iterations.

**Space Complexity:** `O(1)` — Only a fixed number of pointer variables are used, and visited elements are marked directly within the input array.

## Key Concepts

- **Floyd's Cycle Detection Algorithm** (Fast and Slow Pointers)
- **Modular Arithmetic** for circular array indexing
- **In-Place State Marking** for linear-time pruning

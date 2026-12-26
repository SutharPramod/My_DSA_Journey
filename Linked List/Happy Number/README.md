# LeetCode 202. Happy Number

## Problem Statement

Given a positive integer `n`, determine whether it is a **happy number**.

A number is considered happy if repeatedly replacing it with the sum of the squares of its decimal digits eventually leads to `1`. If this process enters an infinite loop that never reaches `1`, the number is not happy.

## Input

A single positive integer `n`.

## Output

Return `true` if `n` is a happy number, or `false` otherwise.

## Constraints

- `1 <= n <= 2^31 - 1`

## Examples

### Example 1

Input: `n = 7`

Output: `true`

**Explanation:**
- `7^2 = 49`
- `4^2 + 9^2 = 16 + 81 = 97`
- `9^2 + 7^2 = 81 + 49 = 130`
- `1^2 + 3^2 + 0^2 = 1 + 9 + 0 = 10`
- `1^2 + 0^2 = 1`

Since the sequence reaches `1`, `7` is a happy number.

### Example 2

Input: `n = 4`

Output: `false`

**Explanation:**
- `4^2 = 16`
- `1^2 + 6^2 = 1 + 36 = 37`
- `3^2 + 7^2 = 9 + 49 = 58`
- `5^2 + 8^2 = 25 + 64 = 89`
- `8^2 + 9^2 = 64 + 81 = 145`
- `1^2 + 4^2 + 5^2 = 1 + 16 + 25 = 42`
- `4^2 + 2^2 = 16 + 4 = 20`
- `2^2 + 0^2 = 4`

The sequence cycles back to `4` without ever reaching `1`, so `4` is not a happy number.

## Approach

Each number in the sequence uniquely determines the next number via the sum of the squares of its digits. Because the sum of squared digits for any 32-bit integer quickly drops below `1000` (at most `1^2 + 9 * 9^2 = 730`), the sequence cannot grow indefinitely—it must eventually either reach `1` (where `1 -> 1 -> 1...`) or enter a cycle.

We can view this sequence as an **implicit linked list** where each value points to the next value, and use **Floyd's Cycle-Finding Algorithm** (the Tortoise and Hare / fast and slow pointers approach):

1. Define a helper function `nextNumber(num)` that computes the sum of the squares of the digits of `num` using modulo `% 10` and integer division `/ 10`.
2. Initialize two pointers:
   - `slow = n`
   - `fast = nextNumber(n)`
3. Advance `slow` by one step (`slow = nextNumber(slow)`) and `fast` by two steps (`fast = nextNumber(nextNumber(fast))`) in a loop until either:
   - `fast == 1` (meaning the sequence reached `1`), or
   - `slow == fast` (meaning a cycle was detected).
4. After the loop terminates, return `fast == 1`.

## Complexity Analysis

**Time Complexity:** `O(log n)`. Computing the next number takes time proportional to the number of digits in `n`, which is `O(log n)`. After the first step, every number is bounded by a small constant (`<= 730` for 32-bit integers), so the total number of transitions before reaching `1` or detecting a cycle is bounded by a constant.

**Space Complexity:** `O(1)`. Floyd's cycle-detection algorithm uses only a constant amount of extra memory for the `slow` and `fast` pointers.

## Key Concepts

- Implicit Linked List
- Floyd's Cycle-Finding Algorithm (Fast & Slow Pointers)
- Digit Extraction via Modulo Arithmetic

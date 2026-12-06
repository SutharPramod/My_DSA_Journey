# LeetCode 4125. Find the Mirror Exception

## Problem Statement
You are given an integer array `nums`.

An integer in `nums` is a **Mirror Exception** if reversing its digits (ignoring leading zeros) produces an integer that is **not** in `nums`.

Return the value of the Mirror Exception, or `-1` if none exists.

It is guaranteed that at most one distinct value in `nums` is a Mirror Exception, even if it appears multiple times.

## Input
- The first line contains an integer `n`, representing the number of elements in `nums`.
- The second line contains `n` space-separated integers representing `nums[]`.

## Output
- Print a single integer representing the value of the Mirror Exception, or `-1` if none exists.

## Constraints
- `1 <= nums.length <= 100`
- `1 <= nums[i] <= 100`
- It is guaranteed that at most one distinct value in `nums` is a Mirror Exception.

## Examples

### Example 1
Input:
5
19 18 18 18 91

Output:
18

**Explanation:**
- The distinct integers in `nums` are `18`, `19`, and `91`.
- The reverse of `19` is `91`, which is present in `nums`.
- The reverse of `91` is `19`, which is present in `nums`.
- The reverse of `18` is `81`, which is not present in `nums`.
- Therefore, `18` is the Mirror Exception.

### Example 2
Input:
1
7

Output:
-1

**Explanation:**
- The reverse of `7` is `7` itself, which is present in `nums`.
- Therefore, no Mirror Exception exists, and we return `-1`.

## Notes
- **The Core Strategy:** **Hash Set / Boolean Lookup Array + Digit Reversal**.
  - Insert all elements of `nums` into a Hash Set (or a fixed-size boolean array of size `101`, given `1 <= nums[i] <= 100`) to enable $O(1)$ membership checks.
  - For each element `x` in `nums`, compute its digit-reversed integer `rev` using modulo and integer division (`rev = rev * 10 + x % 10`), which naturally drops leading zeros (e.g., `10` becomes `1`, `100` becomes `1`).
  - Check whether `rev` exists in the lookup structure. The first number whose reversed value is absent is the Mirror Exception.

- **Digit Reversal Logic:**
  - Given an integer `x`:
    1. Initialize `rev = 0`.
    2. While `x > 0`:
        - `rev = rev * 10 + (x % 10)`
        - `x = x / 10`
  - Single-digit numbers (and palindromes like `11`, `22`, `100` when reversed to `1`) behave seamlessly: `7` reverses to `7`, which is present in `nums` by definition.

- **Algorithm Steps:**
  1. Create a boolean presence array `seen` of size `101` (or a `HashSet`) and mark `seen[x] = true` for every `x` in `nums`.
  2. Traverse each number `x` in `nums`:
      - Compute `rev` by reversing the digits of `x`.
      - If `rev > 100` or `!seen[rev]`:
          - Return `x`.
  3. If every element's reversed value is present in `nums`, return `-1`.

- **Complexity:**
  - **Time Complexity:** $O(n \cdot d)$, where $n$ is the length of `nums` and $d$ is the number of digits per integer ($d \le 3$ under constraints, making it effectively $O(n)$).
  - **Space Complexity:** $O(n)$ for a Hash Set of distinct elements, or $O(1)$ using a fixed-size boolean array of size `101`.
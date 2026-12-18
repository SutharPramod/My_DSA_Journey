# Max Sum Subarray of Size K

## Problem Statement

Given an array of integers `nums` and a positive integer `k`, find the maximum sum of any contiguous subarray of size `k`.

A subarray is a contiguous non-empty sequence of elements within an array.

## Input

- An integer array `nums` representing the sequence of numbers.
- An integer `k` representing the exact length of the subarray.

## Output

- An integer (or 64-bit integer if numbers can be large) representing the maximum sum among all contiguous subarrays of length `k`.

## Constraints

- `1 <= k <= nums.length`
- `1 <= nums.length <= 10^5`
- `-10^4 <= nums[i] <= 10^4`
*(Note: If exact constraints vary depending on the platform, these represent standard competitive programming bounds for this problem).*

## Examples

### Example 1

Input: `nums = [2, 1, 5, 1, 3, 2]`, `k = 3`

Output: `9`

**Explanation:** The subarrays of size 3 and their sums are:
- `[2, 1, 5]` with sum `8`
- `[1, 5, 1]` with sum `7`
- `[5, 1, 3]` with sum `9`
- `[1, 3, 2]` with sum `6`

The maximum sum among these is `9`.

### Example 2

Input: `nums = [2, 3, 4, 1, 5]`, `k = 2`

Output: `7`

**Explanation:** The subarray `[3, 4]` produces the maximum sum of `3 + 4 = 7`.

## Approach

A brute-force approach would check every contiguous subarray of size `k` and compute its sum, taking `O(n * k)` time. We can optimize this to `O(n)` using the **Sliding Window** technique:

1. Compute the sum of the first `k` elements to initialize the current window sum.
2. Initialize `max_sum` with this initial window sum.
3. Slide the window one element at a time from index `k` to the end of the array:
   - Add the element entering the window (`nums[i]`).
   - Subtract the element leaving the window (`nums[i - k]`).
   - Update `max_sum` with the maximum of its current value and the updated window sum.
4. Return `max_sum`.

## Complexity Analysis

**Time Complexity:** `O(n)`, where `n` is the number of elements in `nums`. Each element is added and subtracted from the running sum at most once.

**Space Complexity:** `O(1)`, as only a few variables are used to keep track of the running sum and the maximum sum.

## Key Concepts

- Sliding Window Technique
- Array Traversal
- Subarray Operations

# LeetCode 209. Minimum Size Subarray Sum

## Problem Statement

Given an array of positive integers `nums` and a positive integer `target`, find the smallest possible length of a contiguous subarray whose elements add up to at least `target`. If no such contiguous subarray exists in the array, return `0`.

A contiguous subarray is a consecutive sequence of elements taken from the original array without skipping any elements in between.

## Input

- `target`: A positive integer representing the minimum required sum.
- `nums`: A list (array) of positive integers.

## Output

- An integer representing the minimum length of a contiguous subarray whose sum is greater than or equal to `target`. Return `0` if no valid subarray can be formed.

## Constraints

- `1 <= target <= 10^9`
- `1 <= nums.length <= 10^5`
- `1 <= nums[i] <= 10^4`

## Examples

### Example 1

Input: `target = 10`, `nums = [2, 1, 5, 1, 3, 7]`

Output: `2`

**Explanation:** Multiple contiguous subarrays have a sum of at least `10` (for example, `[2, 1, 5, 1, 3]` with sum `12` and length `5`, or `[5, 1, 3, 7]` with sum `16` and length `4`). The shortest contiguous subarray that meets the requirement is `[3, 7]`, which sums to `10` and has a length of `2`.

### Example 2

Input: `target = 25`, `nums = [4, 2, 6, 3, 1]`

Output: `0`

**Explanation:** The sum of every element in `nums` is `4 + 2 + 6 + 3 + 1 = 16`, which is still smaller than `25`. Because no contiguous subarray can reach the target sum, the output is `0`.

## Approach

Because every number in `nums` is strictly positive, adding an element to a subarray always increases its sum, and removing an element from the start always decreases its sum. This monotonic property allows us to use the **Sliding Window (Two Pointers)** technique to solve the problem efficiently in a single pass:

1. Initialize two pointers, `left = 0` and `right = 0`, to represent the boundaries of the current window `[left, right]`.
2. Maintain a running sum `currentSum = 0` and a variable `minLength` initialized to a value larger than any possible array length (such as `INT_MAX`).
3. Expand the window by moving `right` from `0` to `nums.size() - 1`, adding `nums[right]` to `currentSum` at each step.
4. Whenever `currentSum >= target`, the current window is valid:
   - Update `minLength` with `min(minLength, right - left + 1)`.
   - Shrink the window from the left to see if a shorter valid subarray ends at `right` by subtracting `nums[left]` from `currentSum` and incrementing `left`.
   - Repeat shrinking as long as `currentSum >= target`.
5. After scanning the entire array, if `minLength` was never updated, return `0`; otherwise, return `minLength`.

## Complexity Analysis

**Time Complexity:** `O(n)`, where `n` is the length of `nums`. Even though there is a nested `while` loop inside the `for` loop, each pointer (`left` and `right`) moves forward at most `n` times across the entire execution, resulting in at most `2n` operations.

**Space Complexity:** `O(1)`, because the algorithm only uses a constant number of extra variables (`left`, `right`, `currentSum`, and `minLength`) regardless of the input size.

## Key Concepts

- **Sliding Window:** Dynamically expanding and contracting a contiguous range `[left, right]` to avoid re-evaluating overlapping subarrays.
- **Two Pointers:** Using independent indices to track window boundaries in linear time.
- **Monotonicity:** Leveraging the guarantee that all array values are positive so window expansion strictly increases the sum and contraction strictly decreases it.

# LeetCode 1749. Maximum Absolute Sum of Any Subarray

## Problem Statement

Given an integer array `nums`, we are tasked with finding the maximum absolute value of any contiguous subarray. A subarray is a contiguous part of the array. The absolute sum of a subarray is defined as the absolute value of the sum of its elements. We want to find a subarray whose absolute sum is as large as possible.

## Input

- `nums`: An array of integers (both positive and negative values can be present).

## Output

- An integer representing the maximum absolute sum among all possible contiguous subarrays.

## Constraints

- `1 <= nums.length <= 10^5`
- `-10^4 <= nums[i] <= 10^4`

## Examples

### Example 1

Input: `nums = [1, -3, 2, 3, -4]`

Output: `5`

**Explanation:** The subarray `[2, 3]` has a sum of `5`, and its absolute value is `5`. Another option is `[-3, 2, 3, -4]` with a sum of `-2`, giving an absolute value of `2`. The maximum absolute sum is `5`.

### Example 2

Input: `nums = [2, -5, 1, -4, 3, -2]`

Output: `8`

**Explanation:** The subarray `[-5, 1, -4]` has a sum of `-8`, and its absolute value is `8`.

## Approach

This problem can be efficiently solved using a variation of Kadane's Algorithm. 

An absolute sum can be maximized in two ways:
1. By finding a subarray with the **maximum possible positive sum**.
2. By finding a subarray with the **minimum possible negative sum** (whose absolute value will be large and positive).

Instead of computing standard Kadane's twice, we can track both the running maximum sum and the running minimum sum in a single pass:
- Maintain `maxSoFar` and `currMax` to find the maximum subarray sum.
- Maintain `minSoFar` and `currMin` to find the minimum subarray sum.
- At each step, update `currMax = max(nums[i], currMax + nums[i])` and `currMin = min(nums[i], currMin + nums[i])`.
- Keep track of the global maximum and minimum values encountered.
- Finally, return the maximum between the absolute value of the global maximum sum and the absolute value of the global minimum sum.

## Complexity Analysis

**Time Complexity:** $\mathcal{O}(N)$, where $N$ is the number of elements in `nums`. We traverse the array a single time.

**Space Complexity:** $\mathcal{O}(1)$ as we only use a few variables to store running sums and overall extremes.

## Key Concepts

- Array manipulation
- Kadane's Algorithm
- Dynamic Programming / Greedy approach

# LeetCode 918. Maximum Sum Circular Subarray

## Problem Statement

Given a circular array of integers (meaning the first element is considered adjacent to the last element), we need to find the maximum possible sum of a non-empty subarray. 

In a standard array, a subarray is formed by a continuous sequence of elements. In a circular array, a subarray can also wrap around the boundaries, meaning it can take elements from the end of the array followed by elements from the beginning. 

## Input

- A 1D integer array `nums` representing the circular array.

## Output

- An integer representing the maximum possible sum of any non-empty circular subarray.

## Constraints

- `n == nums.length`
- `1 <= n <= 30,000`
- `-30,000 <= nums[i] <= 30,000`

## Examples

### Example 1

Input: `nums = [1, -2, 3, -2]`

Output: `3`

**Explanation:** Subarray `[3]` gives the maximum sum of 3.

### Example 2

Input: `nums = [5, -3, 5]`

Output: `10`

**Explanation:** Subarray `[5, 5]` (wrapping around the end and start) gives the maximum sum of 10.

## Approach

To solve this problem, we can break it down into two possible scenarios for the maximum sum subarray:

1. **The subarray does not wrap around:** This is the standard maximum subarray sum problem, which can be efficiently solved using Kadane's Algorithm. Let's call this `max_normal_sum`.
2. **The subarray wraps around:** If the maximum subarray wraps around, it means the excluded elements form a contiguous subarray in the middle that has the *minimum* possible sum. 
   - We can find the minimum subarray sum using a variation of Kadane's Algorithm (let's call it `min_sum`).
   - The sum of the wrap-around subarray would then be the total sum of the array minus this minimum subarray sum (`total_sum - min_sum`).

By combining these two scenarios, our potential maximum circular sum is `max(max_normal_sum, total_sum - min_sum)`.

**Edge Case:** 
If all numbers in the array are negative, `total_sum - min_sum` would evaluate to `0` (since `total_sum` equals `min_sum`), but an empty subarray is not allowed. In this specific case, `max_normal_sum` will correctly hold the maximum negative element, so we should simply return `max_normal_sum`.

## Complexity Analysis

**Time Complexity:** $\mathcal{O}(n)$, where $n$ is the number of elements in the array. We iterate through the array a constant number of times.

**Space Complexity:** $\mathcal{O}(1)$, as we only use a few variables for tracking sums and maximums/minimums.

## Key Concepts

- Kadane's Algorithm
- Circular Array Manipulation
- Dynamic Programming principles

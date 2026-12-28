# LeetCode 152. Maximum Product Subarray

## Problem Statement

Given an array of integers, your task is to find a contiguous subsegment of the array (containing at least one number) that produces the largest possible product. Because multiplying numbers can flip signs (where a large negative number multiplied by another negative number becomes a large positive number), keeping track of only the running maximum product is insufficient. You must simultaneously track both the maximum and minimum product ending at each position.

## Input

- An array of integers `nums` of size $n$.

## Output

- An integer representing the maximum product of any contiguous subarray within `nums`.

## Constraints

- $1 \le \text{nums.length} \le 2 \times 10^4$
- $-10 \le \text{nums}[i] \le 10$
- The product of any prefix or suffix of `nums` is guaranteed to fit in a 32-bit integer.

## Examples

### Example 1

Input: `nums = [2, 3, -2, 4]`

Output: `6`

**Explanation:** The subarray `[2, 3]` has the largest product, which is $2 \times 3 = 6$.

### Example 2

Input: `nums = [-2, 0, -1]`

Output: `0`

**Explanation:** The result cannot be `2`, because `[-2, -1]` is not a contiguous subarray. The maximum product is `0` (from the single element `0`, or the empty product if subarrays could be empty, but here at least one element must be chosen).

## Approach

1. **State Tracking**: As we iterate through the array, at each index we need to know the maximum product and the minimum product of a subarray ending at the previous index.
2. **Handling Negatives**: When we encounter a negative number, the maximum product ending at the previous step can become the minimum product, and the minimum product can become the maximum product. Thus, we can swap the current maximum and minimum trackers before performing updates.
3. **Transition**: For each element, the new maximum product is the maximum of the current element itself, the current element multiplied by the previous maximum, and the current element multiplied by the previous minimum. Similarly, the new minimum product is computed in the same way using `min`.
4. **Global Maximum**: We maintain a global variable to record the highest maximum product found across all indices.

## Complexity Analysis

**Time Complexity:** $\mathcal{O}(n)$, where $n$ is the number of elements in the array. We perform a single pass through the array.

**Space Complexity:** $\mathcal{O}(1)$ auxiliary space, since we only use a few variables to track the current max, min, and global max.

## Key Concepts

- Dynamic Programming
- Array Traversal
- Handling Sign Flips in Subarray Products

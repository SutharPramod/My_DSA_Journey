# LeetCode 1186. Maximum Subarray Sum with One Deletion

## Problem Statement

Given an array of integers, you are allowed to delete at most one element from it. Your goal is to find the maximum possible sum of a contiguous subarray formed after performing at most one deletion (or zero deletions, meaning you can just take a standard maximum subarray). The resulting subarray must be non-empty (it must contain at least one element).

## Input

- An array of integers `arr` of size $N$.

## Output

- An integer representing the maximum subarray sum achievable with at most one deletion.

## Constraints

- $1 \le arr.length \le 10^5$
- $-10^4 \le arr[i] \le 10^4$

## Examples

### Example 1

Input: `arr = [1, -2, 0, 3]`

Output: `4`

**Explanation:** By deleting `-2`, we obtain the subarray `[1, 0, 3]` whose sum is `4`, which is the maximum possible.

### Example 2

Input: `arr = [1, -2, -2, 3]`

Output: `3`

**Explanation:** By deleting one of the `-2` values, we can get `[1, -2, 3]` (sum = 2) or just take the single element `[3]` (sum = 3). The maximum is 3.

## Approach

This problem can be solved efficiently using Dynamic Programming. At any index $i$ in the array, we can track two states:
1. **`no_delete`**: The maximum subarray ending at index $i$ where **no** elements have been deleted so far. This is similar to Kadane's algorithm: `no_delete[i] = max(arr[i], no_delete[i-1] + arr[i])`.
2. **`one_delete`**: The maximum subarray ending at index $i$ where **exactly one** element has been deleted (either the element at index $i$ is the deleted one, or a deletion happened somewhere prior). 

The state transition for `one_delete` at index $i$ is:
`one_delete[i] = max(no_delete[i-1], one_delete[i-1] + arr[i])`
- `no_delete[i-1]` represents deleting the current element `arr[i]` and taking the best sum up to `i-1` with no deletions.
- `one_delete[i-1] + arr[i]` represents keeping the current element `arr[i]` while a deletion has already occurred in the past.

We maintain a global maximum across all states to capture the best overall answer. Since each state only depends on the previous index's values, we can optimize space by using variables instead of full arrays.

## Complexity Analysis

**Time Complexity:** $\mathcal{O}(N)$, where $N$ is the number of elements in the array. We iterate through the array a single time.

**Space Complexity:** $\mathcal{O}(1)$, as we only need a few variables to maintain the current states and the global maximum.

## Key Concepts

- Dynamic Programming
- Kadane's Algorithm variation
- State transition optimization

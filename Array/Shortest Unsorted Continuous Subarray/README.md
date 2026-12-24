# LeetCode 581. Shortest Unsorted Continuous Subarray

## Problem Statement

Given an array of integers `nums`, your goal is to identify the shortest contiguous portion of the array such that sorting just that portion in non-decreasing (ascending, allowing duplicates) order results in the entire array being sorted in non-decreasing order.

You need to return the length of this shortest contiguous subarray. If the array is already sorted in non-decreasing order, no elements need to be rearranged, so the answer is `0`.

## Input

- An integer array `nums` of length `n`.

## Output

- A single integer representing the minimum length of a contiguous subarray that, once sorted in non-decreasing order, makes the entire array sorted.

## Constraints

- `1 <= nums.length <= 10^4`
- `-10^5 <= nums[i] <= 10^5`

## Examples

### Example 1

Input: `nums = [3, 8, 5, 10, 12, 11, 18]`

Output: `5`

**Explanation:** Sorting the contiguous subarray `[8, 5, 10, 12, 11]` from index `1` to index `5` yields `[5, 8, 10, 11, 12]`. The full array becomes `[3, 5, 8, 10, 11, 12, 18]`, which is sorted. No shorter subarray can achieve this.

### Example 2

Input: `nums = [2, 4, 4, 7, 9]`

Output: `0`

**Explanation:** The array is already in non-decreasing order, so no subarray needs to be sorted.

### Example 3

Input: `nums = [1, 5, 3, 3, 3]`

Output: `4`

**Explanation:** Even though `3` appears multiple times, `5` at index `1` must move past all three `3`s. Sorting `[5, 3, 3, 3]` (indices `1` to `4`) gives `[1, 3, 3, 3, 5]`.

## Approach

In a completely sorted non-decreasing array:
- Every element is greater than or equal to the maximum value seen to its left.
- Every element is less than or equal to the minimum value seen to its right.

Any element that breaks these rules must be included in the unsorted subarray:

1. **Find the right boundary (`right`):**
   - Initialize `right = -1` and `maxSeen` to the first element (or negative infinity).
   - Traverse the array from left to right (`i = 0` to `n - 1`).
   - If `nums[i] < maxSeen`, then `nums[i]` is smaller than an element before it, meaning it is out of place and the unsorted region must extend at least up to index `i`. Update `right = i`.
   - Otherwise, update `maxSeen = nums[i]`.

2. **Find the left boundary (`left`):**
   - Initialize `left = -1` and `minSeen` to the last element (or positive infinity).
   - Traverse the array from right to left (`i = n - 1` down to `0`).
   - If `nums[i] > minSeen`, then `nums[i]` is larger than an element after it, meaning the unsorted region must start at or before index `i`. Update `left = i`.
   - Otherwise, update `minSeen = nums[i]`.

3. **Compute the result:**
   - If `right == -1`, the array is already sorted, so return `0`.
   - Otherwise, return `right - left + 1`.

## Complexity Analysis

**Time Complexity:** `O(n)`, where `n` is the length of `nums`. We make two linear passes over the array.

**Space Complexity:** `O(1)`, since only a constant number of extra variables are used.

## Key Concepts

- Array Traversal (Two-Pass Scan)
- Prefix Maximum and Suffix Minimum Tracking
- Two-Boundary / Subarray Identification

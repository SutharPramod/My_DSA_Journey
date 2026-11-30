# LeetCode 974. Subarray Sums Divisible by K

## Problem Statement
Given an integer array `nums` and an integer `k`, return *the number of non-empty subarrays that have a sum divisible by `k`*.

A subarray is a contiguous part of an array.

## Input
- An integer array `nums` ($1 \le nums.length \le 3 \times 10^4$)
- An integer `k` ($1 \le k \le 10^4$)
- Values of elements in `nums` can be negative or positive ($-10^4 \le nums[i] \le 10^4$).

## Output
- An integer representing the total number of subarrays whose sum is divisible by `k`.

## Constraints
- `1 <= nums.length <= 3 * 10^4`
- `-10^4 <= nums[i] <= 10^4`
- `2 <= k <= 10^4`

## Examples
### Example 1
Input: nums = [4,5,2,-2,-3,1], k = 5
Output: 7
**Explanation:** There are 7 subarrays with a sum divisible by k = 5:
[4, 5, 2, -2, -3, 1] sum = 7 (not div)
[5] sum = 5
[5, 2, -2, -3] sum = 2 (not div)
...
Total valid subarrays sum up to multiples of 5: [5], [5, 2, -2, -3, 1], [2, -2], [2, -2, -3, 1], [-3, 1, ... etc.] -> 7 in total.

### Example 2
Input: nums = [5], k = 9
Output: 0
**Explanation:** The only subarray is [5], and 5 is not divisible by 9.
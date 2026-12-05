# LeetCode 128. Longest Consecutive Sequence

## Problem Statement

Given an unsorted array of integers, find the length of the longest sequence of consecutive integers that can be formed using elements from the array. The consecutive numbers do not need to appear next to each other in the original array—they can be scattered at any indices. Duplicate values may appear in the input, and they only count once toward a consecutive sequence.

Your solution is expected to run in linear time, `O(n)`, where `n` is the number of elements in the array.

## Input

- `nums`: An unsorted array (or vector) of integers.

## Output

- An integer representing the length of the longest consecutive sequence of numbers present in `nums`. If the input array is empty, return `0`.

## Constraints

- `0 <= nums.length <= 10^5`
- `-10^9 <= nums[i] <= 10^9`
- Time complexity must be `O(n)`.

## Examples

### Example 1

Input: `nums = [10, 5, 12, 3, 55, 30, 4, 11, 2]`

Output: `4`

**Explanation:** The consecutive integer sequences present in the array are `[2, 3, 4, 5]` (length `4`), `[10, 11, 12]` (length `3`), `[30]` (length `1`), and `[55]` (length `1`). The longest sequence has length `4`.

### Example 2

Input: `nums = [8, 8, 7, 9, 15, 6]`

Output: `4`

**Explanation:** Ignoring duplicate occurrences of `8`, the consecutive sequence `[6, 7, 8, 9]` has length `4`, while `[15]` has length `1`.

## Approach

Sorting the array first would take `O(n log n)` time, which violates the linear time requirement. To achieve `O(n)` average time complexity, we can use a hash set:

1. **Insert all elements into a hash set:** Store every number from `nums` in an `unordered_set`. This automatically removes duplicates and gives `O(1)` average-time lookups.
2. **Identify sequence starts:** Iterate through each unique number `num` in the hash set. A number is the start of a consecutive sequence only if `num - 1` is **not** present in the set.
3. **Expand each sequence:** Whenever a sequence start is found, keep incrementing `currentNum` by `1` while `currentNum + 1` exists in the set, counting the length of the current streak.
4. **Track the maximum length:** Update the longest streak seen so far after expanding each sequence.
5. **Return the result:** Once all unique elements have been processed, return the maximum length recorded.

Because each element is only expanded as part of a sequence starting at its smallest member, every number in the hash set is visited at most twice during the entire process.

## Complexity Analysis

**Time Complexity:** `O(n)` on average, where `n` is the length of `nums`. Building the hash set takes `O(n)` average time, and the `while` loop runs at most `n` times in total across the entire `for` loop because it only triggers at the start of each consecutive sequence.

**Space Complexity:** `O(n)` to store up to `n` unique elements in the hash set.

## Key Concepts

- Hash Set (`unordered_set`) for `O(1)` average-time membership queries
- Sequence-start detection to avoid redundant scans
- Linear-time array processing

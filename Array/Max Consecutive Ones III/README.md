# LeetCode 1004. Max Consecutive Ones III

## Problem Statement

Given a binary array containing only `0`s and `1`s, along with an integer `k`, determine the length of the longest contiguous subarray that can consist solely of `1`s if you are allowed to change up to `k` `0`s into `1`s.

In other words, find the longest continuous segment of the array that contains at most `k` zeros.

## Input

- `nums`: An array (vector) of integers where every element is either `0` or `1`.
- `k`: A non-negative integer representing the maximum number of `0`s that can be flipped to `1`s.

## Output

- Return a single integer representing the maximum number of consecutive `1`s achievable after flipping at most `k` `0`s.

## Constraints

- `1 <= nums.length <= 10^5`
- `nums[i]` is either `0` or `1`
- `0 <= k <= nums.length`

## Examples

### Example 1

```text
Input: nums = [1, 0, 1, 1, 0, 0, 1, 1, 1, 0], k = 2
Output: 7
```

**Explanation:** By flipping the two `0`s at indices `4` and `5` to `1`s, the subarray from index `2` to index `8` becomes `[1, 1, 1, 1, 1, 1, 1]`, which has a length of `7`. No longer valid segment exists with at most `2` flips.

### Example 2

```text
Input: nums = [0, 0, 1, 1, 0, 1], k = 1
Output: 4
```

**Explanation:** Flipping the `0` at index `4` yields the subarray `[1, 1, 1, 1]` spanning indices `2` through `5`, giving a maximum length of `4`.

## Approach

We can solve this problem efficiently using the **Sliding Window** (Two Pointers) technique.

1. Maintain a window bounded by two pointers, `left` and `right`, both initially set to `0`.
2. Keep a counter `zeroCount` to track how many `0`s currently reside inside the window `[left, right]`.
3. Expand the window by moving `right` from `0` to `nums.size() - 1`:
   - If `nums[right] == 0`, increment `zeroCount`.
4. Whenever `zeroCount` exceeds `k`, the current window is invalid because it requires more than `k` flips:
   - Shrink the window from the left by advancing `left` forward until `zeroCount <= k`.
   - If the element leaving the window (`nums[left]`) was `0`, decrement `zeroCount`.
5. At each valid window state, update `maxLen = max(maxLen, right - left + 1)`.
6. After iterating through the entire array, return `maxLen`.

### Why This Works

Because we only care about the maximum length, shrinking the window when `zeroCount > k` ensures we always examine the largest valid window ending at each `right` position. Each element is visited at most twice (once by `right` and once by `left`), making the approach linear.

## Complexity Analysis

**Time Complexity:** `O(n)`, where `n` is the length of `nums`. Both `left` and `right` pointers traverse the array at most once.

**Space Complexity:** `O(1)`, as only a constant number of integer variables are used regardless of the input size.

## Key Concepts

- **Sliding Window:** Dynamically expanding and contracting a contiguous range over an array to satisfy a condition.
- **Two Pointers:** Using `left` and `right` indices to maintain window boundaries in linear time.
- **Subarray Optimization:** Transforming a "flip at most `k` zeros" problem into finding the longest subarray with at most `k` zeros.

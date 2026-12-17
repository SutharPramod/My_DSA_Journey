# Longest Substring with K Uniques

## Problem Statement

Given a string `s` and an integer `k`, find the length of the longest contiguous substring that contains exactly `k` distinct (unique) characters. If no such substring exists containing exactly `k` distinct characters, return `-1`.

## Input

- A string `s` consisting of characters (typically lowercase English letters).
- An integer `k` representing the required number of distinct characters.

## Output

- An integer representing the length of the longest valid substring, or `-1` if no valid substring exists.

## Constraints

- `1 <= s.length <= 10^5`
- `1 <= k <= 26`
- `s` consists of lowercase English letters.

## Examples

### Example 1

Input: `s = "aabacbebebe", k = 3`

Output: `7`

**Explanation:** The longest substring containing exactly 3 distinct characters is `"cbebebe"` (characters: `'c'`, `'b'`, `'e'`), which has a length of 7.

### Example 2

Input: `s = "aaaa", k = 2`

Output: `-1`

**Explanation:** The only unique character present in the string is `'a'`. There is no substring with exactly 2 unique characters, so the output is `-1`.

### Example 3

Input: `s = "aabaaab", k = 2`

Output: `7`

**Explanation:** The entire string has length 7 and contains exactly 2 distinct characters (`'a'` and `'b'`).

## Approach

We can solve this problem efficiently using the **Sliding Window (Two-Pointer)** technique along with a frequency map:

1. **Window Maintenance**:
   - Maintain two pointers, `left` and `right`, both starting at index 0.
   - Use an array or hash map `freq` to keep track of character counts inside the current window `[left, right]`.
   - Track `uniqueCount`, which is the number of distinct characters currently present in the window.

2. **Expansion**:
   - Iterate with the `right` pointer from `0` to `n - 1`.
   - Add `s[right]` to `freq`. If its count changes from `0` to `1`, increment `uniqueCount`.

3. **Shrinking**:
   - If `uniqueCount > k`, increment `left` and decrement the frequency of `s[left]` until `uniqueCount` is reduced back to `k`. If any character count drops to `0`, decrement `uniqueCount`.

4. **Update Result**:
   - When `uniqueCount == k`, the window `[left, right]` is valid. Update the maximum length found: `maxLength = max(maxLength, right - left + 1)`.

5. **Edge Cases**:
   - If the total number of distinct characters in the entire string is strictly less than `k`, return `-1`.

## Complexity Analysis

**Time Complexity:** $\mathcal{O}(n)$, where $n$ is the length of string `s`. Each character is visited at most twice (once by the `right` pointer and at most once by the `left` pointer).

**Space Complexity:** $\mathcal{O}(\Sigma)$, where $\Sigma$ is the size of the character set (at most 26 for lowercase English letters). This is $\mathcal{O}(1)$ auxiliary space.

## Key Concepts

- Sliding Window Technique
- Two Pointers
- Frequency Array / Hash Map
- Substring Optimization

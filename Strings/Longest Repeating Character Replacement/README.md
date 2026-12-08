# LeetCode 424. Longest Repeating Character Replacement

## Problem Statement

You are given a string `s` consisting of uppercase English letters and an integer `k`. You are permitted to choose at most `k` characters in the string and substitute them with any other uppercase English letter.

Your goal is to find the length of the longest contiguous substring containing only identical characters that can be formed after applying at most `k` modifications.

## Input

- A string `s` consisting of uppercase English letters.
- An integer `k` representing the maximum number of character replacements allowed.

## Output

- An integer representing the length of the longest valid substring containing only one unique character after performing at most `k` replacements.

## Constraints

- `1 <= s.length <= 10^5`
- `s` consists of only uppercase English letters.
- `0 <= k <= s.length`

## Examples

### Example 1

Input: `s = "ABAB", k = 2`

Output: `4`

**Explanation:** Replace the two `'A'`s with `'B'`s (or the two `'B'`s with `'A'`s) to make the entire string `"BBBB"` (or `"AAAA"`), which has a length of 4.

### Example 2

Input: `s = "AABABBA", k = 1`

Output: `4`

**Explanation:** Replace the middle `'B'` at index 2 to form `"AAAABBA"`. The substring `"AAAA"` is the longest valid contiguous sequence containing identical characters, having a length of 4.

## Approach

The problem asks for the maximum length of a contiguous substring where the number of non-majority characters does not exceed `k`. This naturally fits the **Sliding Window** technique.

1. **Window Definition:**
   Maintain a window `[left, right]` and a frequency count array of size 26 for uppercase English letters.
   
2. **Key Condition:**
   For any window of length `window_length = right - left + 1`, let `max_count` be the frequency of the most frequent character currently inside the window.
   The number of characters that need to be replaced is:
   `replacements_needed = window_length - max_count`
   
   If `replacements_needed <= k`, the window is valid, and we can potentially expand it further.

3. **Window Adjustment:**
   - Expand `right` by adding the character `s[right]` to our frequency table and updating `max_count`.
   - If `(right - left + 1) - max_count > k`, the current window is invalid. We shrink the window from the left by decrementing the count of `s[left]` and moving `left` forward by 1.
   - Note that `max_count` does not strictly need to be decremented when shrinking because we are only interested in finding a window strictly larger than the best one found so far.

4. **Result:**
   The maximum window size achieved throughout the traversal is our answer.

## Complexity Analysis

**Time Complexity:** `O(n)`, where `n` is the length of `s`. Each character is visited at most twice (once by `right`, once by `left`).

**Space Complexity:** `O(1)` auxiliary space, since the frequency table requires fixed space for 26 uppercase English letters.

## Key Concepts

- Sliding Window Technique
- Frequency Counting / Hash Table
- Two Pointers

# LeetCode 76. Minimum Window Substring

## Problem Statement

Given two text strings, `s` and `t`, your objective is to find the shortest contiguous segment (substring) within `s` that contains every single character present in `t` (including duplicate characters if they appear multiple times in `t`). 

If no such window exists within `s` that satisfies this requirement, you should return an empty string. If multiple valid windows of the minimum possible length exist, any one of them can be returned (though usually, unique identification is guaranteed by problem constraints).

## Input

- `s`: A string of text in which to search for the window.
- `t`: A string containing the character requirements that the window must fulfill.

## Output

- A string representing the shortest substring of `s` that contains all characters of `t`. If no such substring exists, return `""`.

## Constraints

- `1 <= s.length, t.length <= 10^5`
- `s` and `t` consist of uppercase and lowercase English letters.

## Examples

### Example 1

Input: `s = "ADOBECODEBANC"`, `t = "ABC"`

Output: `"BANC"`

**Explanation:** The substring `"BANC"` of length 4 contains 'A', 'B', and 'C' from `t`. Other windows like `"ADOBEC"` contain the characters too, but `"BANC"` is the shortest.

### Example 2

Input: `s = "a"`, `t = "a"`

Output: `"a"`

**Explanation:** The entire string `s` is a window of length 1 containing the single character required by `t`.

### Example 3

Input: `s = "a"`, `t = "aa"`

Output: `""`

**Explanation:** `t` requires two 'a' characters, but `s` only has one. Therefore, no valid window can be formed.

## Approach

The problem can be efficiently solved using the **Sliding Window** (or Two Pointers) technique combined with hash maps (or frequency arrays):

1. **Frequency Tracking:** First, count the character frequencies required by `t` using an array or hash map. Keep track of how many unique characters or total required character counts we still need to satisfy (`required`).
2. **Expand the Window:** Use a right pointer (`right`) to iterate through `s`, expanding our window by including characters one by one. Update our current window's character counts and check if a requirement for `t` is met.
3. **Shrink the Window:** Once our current window contains all the characters required by `t`, try to optimize (shrink) the window from the left (`left`) to find the smallest possible length. Record the minimum length and starting index whenever a smaller valid window is found.
4. **Repeat:** Move the right pointer forward and repeat the process until the end of `s` is reached.

## Complexity Analysis

**Time Complexity:** $O(|S| + |T|)$, where $|S|$ and $|T|$ are the lengths of strings `s` and `t`. Each character is visited at most twice (once by the right pointer, once by the left pointer).

**Space Complexity:** $O(1)$ or $O(\Sigma)$, where $\Sigma$ is the size of the character set (at most 52 for English letters), used to store the frequency arrays.

## Key Concepts

- Sliding Window Technique
- Two Pointers
- Hash Map / Frequency Array

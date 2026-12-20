# LeetCode 438. Find All Anagrams in a String

## Problem Statement

Given two strings, `s` and `p`, identify all the start indices in `s` where an anagram of `p` begins. You may return the indices in any order.

An **anagram** of a string is another string formed by rearranging its characters, utilizing every original character exactly once.

## Input

- `s`: A string in which to search for anagram occurrences.
- `p`: A string representing the pattern whose anagrams are to be found.

## Output

- A list of integers representing all zero-based starting indices in `s` where an anagram of `p` starts. If no anagrams are found, return an empty list.

## Constraints

- `1 <= s.length, p.length <= 3 * 10^4`
- Both `s` and `p` consist solely of lowercase English letters.

## Examples

### Example 1

Input:
`s = "cbaebabacd"`, `p = "abc"`

Output:
`[0, 6]`

**Explanation:**
- The substring starting at index `0` is `"cba"`, which is an anagram of `"abc"`.
- The substring starting at index `6` is `"bac"`, which is an anagram of `"abc"`.

### Example 2

Input:
`s = "abab"`, `p = "ab"`

Output:
`[0, 1, 2]`

**Explanation:**
- The substring starting at index `0` is `"ab"`, which is an anagram of `"ab"`.
- The substring starting at index `1` is `"ba"`, which is an anagram of `"ab"`.
- The substring starting at index `2` is `"ab"`, which is an anagram of `"ab"`.

## Approach

A brute-force comparison of all substrings of length equal to `p` would take too much time. Instead, we can use a **sliding window** with character frequency counts:

1. **Edge Case:** If `s.length() < p.length()`, no anagram of `p` can exist in `s`. Return an empty list immediately.
2. **Frequency Arrays:** Create two frequency arrays of size 26 (since the strings only contain lowercase English letters):
   - One for the target string `p`.
   - One for the current window in `s`.
3. **Initialize the Window:** Populate the frequency array for `p` and for the first `p.length()` characters of `s`.
4. **Compare and Slide:**
   - If the window's frequency array matches the pattern's frequency array, record the current start index (`0`).
   - Slide the window one character at a time from index `p.length()` to `s.length() - 1`:
     - Add the new incoming character to the window count.
     - Remove the outgoing character (from the left side of the window) by decrementing its count.
     - Compare the two frequency arrays. If they match, record the new start index (`i - p.length() + 1`).
5. Return the list of collected starting indices.

## Complexity Analysis

- **Time Complexity:** `O(N)`, where `N` is the length of string `s`. Updating and comparing the frequency arrays of fixed size `26` takes `O(1)` time per character.
- **Space Complexity:** `O(1)` auxiliary space, as the frequency vectors are of constant size `26`.

## Key Concepts

- Sliding Window Technique
- Hash Table / Frequency Counting
- Fixed-Size Alphabet Optimization

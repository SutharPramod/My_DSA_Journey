# LeetCode 409. Longest Palindrome

## Problem Statement

Given a string `s` made up of lowercase and uppercase English letters, determine the maximum length of a palindrome that can be formed by rearranging and selecting characters from `s`.

Note that character matching is case-sensitive. For instance, `'A'` and `'a'` are treated as two different characters and cannot be paired together on opposite sides of a palindrome.

## Input

- A single string `s` containing lowercase and/or uppercase English letters.

## Output

- An integer representing the length of the longest possible palindrome that can be constructed using the characters of `s`.

## Constraints

- `1 <= s.length <= 2000`
- `s` consists only of lowercase and/or uppercase English letters.

## Examples

### Example 1

Input: `s = "abbccdd"`

Output: `7`

**Explanation:** All pairs of `'b'`, `'c'`, and `'d'` can be placed symmetrically on both sides, and the single `'a'` can be placed in the center to form `"bcdadcb"`, which has a length of `7`.

### Example 2

Input: `s = "AaBb"`

Output: `1`

**Explanation:** Because letters are case-sensitive, each character appears only once (`'A'`, `'a'`, `'B'`, `'b'`). No pairs exist, so the longest palindrome is any single character of length `1`.

## Approach

A palindrome reads the same forwards and backwards, which means every character used on the left half must have an identical matching character on the right half, with at most one unmatched character sitting in the exact center.

1. **Count Character Frequencies:** Use a fixed-size frequency array (of size `128` to cover all standard ASCII letters) to count how many times each character appears in `s`.
2. **Sum Paired Characters:** Iterate over all recorded frequencies:
   - If a character appears `count` times, we can always take `(count / 2) * 2` occurrences of it (the largest even number less than or equal to `count`) and add that to our total length.
   - If any character has an odd frequency (`count % 2 == 1`), mark a boolean flag `hasOdd = true` indicating that at least one leftover character is available for the middle position.
3. **Account for the Center Character:** If `hasOdd` is true, add `1` to the final length for the single center character.

## Complexity Analysis

**Time Complexity:** `O(n)`, where `n` is the length of the string `s`. We make one pass through `s` to count frequencies and one pass over a constant-size array of length `128`.

**Space Complexity:** `O(1)`, because the frequency array has a fixed size of `128` regardless of the input string length.

## Key Concepts

- **Frequency Counting / Hashing:** Mapping ASCII characters to array indices to count occurrences efficiently.
- **Greedy Algorithm:** Taking all available character pairs maximizes the palindrome length, and adding at most one unpaired character in the middle achieves the optimal result.
- **Palindrome Properties:** Even-frequency characters contribute symmetrically, while at most one odd-frequency character can contribute an extra center element.
